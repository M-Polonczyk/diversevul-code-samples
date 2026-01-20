struct razer_report razer_chroma_standard_matrix_effect_static(unsigned char variable_storage, unsigned char led_id, struct razer_rgb *rgb1)
{
    struct razer_report report = get_razer_report(0x03, 0x0A, 0x04);
    report.arguments[0] = 0x06; 
    report.arguments[1] = rgb1->r; 
    report.arguments[2] = rgb1->g;
    report.arguments[3] = rgb1->b;

    return report;
}