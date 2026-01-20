    void TiffImage::setComment(const std::string& )
    {
        
        throw(Error(kerInvalidSettingForImage, "Image comment", "TIFF"));
    }