
static av_always_inline void coeff_quantize_get(qcoef coeff, int qfactor,
                                                uint8_t *len, uint32_t *eval)
{
    QUANT(coeff)
    get_vc2_ue_uint(abs(coeff), len, eval);
    if (coeff) {
        *eval = (*eval << 1) | (coeff < 0);
        *len += 1;
    }