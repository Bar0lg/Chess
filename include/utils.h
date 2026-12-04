#pragma once

#define I_INDEX(n) (n & 0b1111)
#define J_INDEX(n) (n >> 4)

#define MERGE_INDEX(i,j) (i | (j << 4))