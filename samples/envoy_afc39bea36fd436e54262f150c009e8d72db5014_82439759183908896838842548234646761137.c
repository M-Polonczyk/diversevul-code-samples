void Filter::updateOutlierDetection(Upstream::Outlier::Result result,
                                    UpstreamRequest& upstream_request,
                                    absl::optional<uint64_t> code) {
  if (upstream_request.upstream_host_) {
    upstream_request.upstream_host_->outlierDetector().putResult(result, code);
  }
}