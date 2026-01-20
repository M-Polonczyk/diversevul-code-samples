bool BitTestMatchExpression::performBitTest(const char* eBinary, uint32_t eBinaryLen) const {
    const MatchType mt = matchType();

    
    for (auto bitPosition : _bitPositions) {
        bool isBitSet;
        if (bitPosition >= eBinaryLen * 8) {
            
            isBitSet = false;
        } else {
            
            
            
            int bytePosition = bitPosition / 8;
            int bit = bitPosition % 8;
            char byte = eBinary[bytePosition];

            isBitSet = byte & (1 << bit);
        }

        if (!needFurtherBitTests(isBitSet)) {
            
            
            return mt == BITS_ANY_SET || mt == BITS_ANY_CLEAR;
        }
    }

    
    return mt == BITS_ALL_SET || mt == BITS_ALL_CLEAR;
}