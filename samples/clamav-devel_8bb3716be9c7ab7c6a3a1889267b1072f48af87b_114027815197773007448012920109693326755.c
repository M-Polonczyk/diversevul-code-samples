typedef struct __attribute__((packed)) {
    uint8_t aes_header[10]; 
    uint8_t aes_footer[10]; 
} aes_lea_128;