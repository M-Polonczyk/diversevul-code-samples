xcf_load_hierarchy (XcfInfo     *info,
                    TileManager *tiles)
{
  guint32 offset;
  gint    width;
  gint    height;
  gint    bpp;

  info->cp += xcf_read_int32 (info->fp, (guint32 *) &width, 1);
  info->cp += xcf_read_int32 (info->fp, (guint32 *) &height, 1);
  info->cp += xcf_read_int32 (info->fp, (guint32 *) &bpp, 1);

  
  if (width  != tile_manager_width (tiles)  ||
      height != tile_manager_height (tiles) ||
      bpp    != tile_manager_bpp (tiles))
    return FALSE;

  info->cp += xcf_read_int32 (info->fp, &offset, 1); 

  
  if (!xcf_seek_pos (info, offset, NULL))
    return FALSE;

  
  if (!xcf_load_level (info, tiles))
    return FALSE;

  

  return TRUE;
}