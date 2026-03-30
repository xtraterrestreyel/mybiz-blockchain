#ifndef BITCOIN_AUXPOW_H
#define BITCOIN_AUXPOW_H

#include <memory>
#include "uint256.h"

class CBlockHeader;

class CAuxPow {
public:
    std::shared_ptr<CBlockHeader> parentBlock;

    CAuxPow() {}

    uint256 getParentBlockPoWHash() const;

    template <typename Stream>
    void Serialize(Stream& s) const {}
    template <typename Stream>
    void Unserialize(Stream& s) {}

};

#endif
