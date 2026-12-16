#include <cstdint>
#include <vector>

struct Cube {
    uint8_t cp[8];   // corner permutation: which corner sits in slot i (0..7)
    uint8_t co[8];   // corner orientation: 0..2 (twist)
    uint8_t ep[12];  // edge permutation (0..11)
    uint8_t eo[12];  // edge orientation: 0..1 (flip)

    /**
     * solved = {
     *   cp = {0,1,2,3,4,5,6,7}
     *   co = {0,0,0,0,0,0,0,0}
     *   ep = {0,1,2,3,4,5,6,7,8,9,10,11,12}
     *   eo = {0,0,0,0,0,0,0,0,0,0,0,0,0}
     * }
     * 
     */

    bool isSolved() const {
        for (int i = 0; i < 8; ++i)  if (cp[i] != i || co[i]) return false;
        for (int i = 0; i < 12; ++i) if (ep[i] != i || eo[i]) return false;
        return true;
    }
};

