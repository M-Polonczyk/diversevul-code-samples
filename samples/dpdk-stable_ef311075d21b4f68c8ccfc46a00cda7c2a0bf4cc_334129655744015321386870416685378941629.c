mlx5_set_cksum_table(void)
{
	unsigned int i;
	uint8_t v;

	
	for (i = 0; i < RTE_DIM(mlx5_cksum_table); ++i) {
		v = 0;
		if (i & (1 << 9)) {
			
			if (i & (1 << 8)) 
				v |= MLX5_ETH_WQE_L3_CSUM;
			if (i & (1 << 4)) 
				v |= MLX5_ETH_WQE_L3_INNER_CSUM;
			if (i & (3 << 2 | 1 << 0)) 
				v |= MLX5_ETH_WQE_L4_INNER_CSUM;
		} else {
			
			if (i & (1 << 4)) 
				v |= MLX5_ETH_WQE_L3_CSUM;
			if (i & (3 << 2 | 1 << 0)) 
				v |= MLX5_ETH_WQE_L4_CSUM;
		}
		mlx5_cksum_table[i] = v;
	}
}