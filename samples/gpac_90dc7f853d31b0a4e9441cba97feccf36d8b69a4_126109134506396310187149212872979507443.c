static void sub_layer_hrd_parameters(GF_BitStream *bs, int subLayerId, u32 cpb_cnt, Bool sub_pic_hrd_params_present_flag) {
	u32 i;
	for (i = 0; i <= cpb_cnt; i++) {
		bs_get_ue(bs);
		bs_get_ue(bs);
		if (sub_pic_hrd_params_present_flag) {
			bs_get_ue(bs);
			bs_get_ue(bs);
		}
		gf_bs_read_int(bs, 1);
	}
}