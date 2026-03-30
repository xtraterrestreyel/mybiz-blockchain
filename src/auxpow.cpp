#include "auxpow.h"
#include "primitives/block.h"

uint256 CAuxPow::getParentBlockPoWHash() const
{
    if (!parentBlock) return uint256();
    return parentBlock->GetPoWHash();
}
