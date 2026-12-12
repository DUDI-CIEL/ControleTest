#include <gtest/gtest.h>
#include "../Fct.h"

// Cas limites pour AgeValide
TEST(AgeValideTest, AgeNegatif) {
    EXPECT_FALSE(AgeValide(-5));
}

TEST(AgeValideTest, AgeZero) {
    EXPECT_FALSE(AgeValide(0));
}

TEST(AgeValideTest, AgeUn) {
    EXPECT_TRUE(AgeValide(1));
}

TEST(AgeValideTest, AgeDixHuit) {
    EXPECT_TRUE(AgeValide(18));
}

TEST(AgeValideTest, AgeCentVingt) {
    EXPECT_TRUE(AgeValide(120));
}

TEST(AgeValideTest, AgeCentVingtEtUn) {
    EXPECT_FALSE(AgeValide(121));
}
