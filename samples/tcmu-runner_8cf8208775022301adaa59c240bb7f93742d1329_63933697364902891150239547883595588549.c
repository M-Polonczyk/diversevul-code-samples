static ssize_t raw_preadv(struct bdev *bdev, struct iovec *iov, int iovcnt, off_t offset)
{
	return preadv(bdev->fd, iov, iovcnt, offset);
}