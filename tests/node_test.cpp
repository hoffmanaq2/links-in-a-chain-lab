#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/node.hpp"
#include "../src/link.hpp"

TEST_CASE("Node stores Link data correctly") {
    Link gold("Gold");
    Node node(&gold);

    REQUIRE(node.get_data()->get_material() == "Gold");
}

TEST_CASE("Node can point to another node") {
    Link gold("Gold");
    Node node_one(&gold);

    Link silver("Silver");
    Node node_two(&silver, &node_one);

    REQUIRE(node_two.next() == &node_one);
    REQUIRE(node_two.next()->get_data()->get_material() == "Gold");
}

TEST_CASE("Manually setting next pointer works") {
    Link bronze("Bronze");
    Node node_three(&bronze);

    Link silver("Silver");
    Node node_two(&silver);

    node_two.set_next(&node_three);

    REQUIRE(node_two.next() == &node_three);
    REQUIRE(node_two.next()->get_data()->get_material() == "Bronze");
}

TEST_CASE("Traversing the linked nodes returns materials in order") {
    Link gold("Gold");
    Node node_one(&gold);

    Link silver("Silver");
    Node node_two(&silver, &node_one);

    Link bronze("Bronze");
    Node node_three(&bronze, &node_two);

    Node* current = &node_three;

    REQUIRE(current->get_data()->get_material() == "Bronze");
    current = current->next();
    REQUIRE(current->get_data()->get_material() == "Silver");
    current = current->next();
    REQUIRE(current->get_data()->get_material() == "Gold");
    current = current->next();
    REQUIRE(current == nullptr);
}
