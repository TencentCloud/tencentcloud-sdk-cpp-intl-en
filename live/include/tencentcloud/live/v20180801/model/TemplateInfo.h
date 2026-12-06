/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_TEMPLATEINFO_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_TEMPLATEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/live/v20180801/model/ChildTemplateInfo.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * Transcoding template information.
                */
                class TemplateInfo : public AbstractModel
                {
                public:
                    TemplateInfo();
                    ~TemplateInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Video codec: h264/h265/origin. Default value: h264.</p><p>origin: Keep the original codec.</p>
                     * @return Vcodec <p>Video codec: h264/h265/origin. Default value: h264.</p><p>origin: Keep the original codec.</p>
                     * 
                     */
                    std::string GetVcodec() const;

                    /**
                     * 设置<p>Video codec: h264/h265/origin. Default value: h264.</p><p>origin: Keep the original codec.</p>
                     * @param _vcodec <p>Video codec: h264/h265/origin. Default value: h264.</p><p>origin: Keep the original codec.</p>
                     * 
                     */
                    void SetVcodec(const std::string& _vcodec);

                    /**
                     * 判断参数 Vcodec 是否已赋值
                     * @return Vcodec 是否已赋值
                     * 
                     */
                    bool VcodecHasBeenSet() const;

                    /**
                     * 获取<p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     * @return VideoBitrate <p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     * 
                     */
                    int64_t GetVideoBitrate() const;

                    /**
                     * 设置<p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     * @param _videoBitrate <p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     * 
                     */
                    void SetVideoBitrate(const int64_t& _videoBitrate);

                    /**
                     * 判断参数 VideoBitrate 是否已赋值
                     * @return VideoBitrate 是否已赋值
                     * 
                     */
                    bool VideoBitrateHasBeenSet() const;

                    /**
                     * 获取<p>Audio coding. Default value: Auto.</p>
                     * @return Acodec <p>Audio coding. Default value: Auto.</p>
                     * 
                     */
                    std::string GetAcodec() const;

                    /**
                     * 设置<p>Audio coding. Default value: Auto.</p>
                     * @param _acodec <p>Audio coding. Default value: Auto.</p>
                     * 
                     */
                    void SetAcodec(const std::string& _acodec);

                    /**
                     * 判断参数 Acodec 是否已赋值
                     * @return Acodec 是否已赋值
                     * 
                     */
                    bool AcodecHasBeenSet() const;

                    /**
                     * 获取<p>Audio bitrate. Value range: 0kbps - 500kbps.<br>Default value: 0.</p>
                     * @return AudioBitrate <p>Audio bitrate. Value range: 0kbps - 500kbps.<br>Default value: 0.</p>
                     * 
                     */
                    int64_t GetAudioBitrate() const;

                    /**
                     * 设置<p>Audio bitrate. Value range: 0kbps - 500kbps.<br>Default value: 0.</p>
                     * @param _audioBitrate <p>Audio bitrate. Value range: 0kbps - 500kbps.<br>Default value: 0.</p>
                     * 
                     */
                    void SetAudioBitrate(const int64_t& _audioBitrate);

                    /**
                     * 判断参数 AudioBitrate 是否已赋值
                     * @return AudioBitrate 是否已赋值
                     * 
                     */
                    bool AudioBitrateHasBeenSet() const;

                    /**
                     * 获取<p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     * @return Width <p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     * 
                     */
                    int64_t GetWidth() const;

                    /**
                     * 设置<p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     * @param _width <p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     * 
                     */
                    void SetWidth(const int64_t& _width);

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取<p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.</p>
                     * @return Height <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.</p>
                     * 
                     */
                    int64_t GetHeight() const;

                    /**
                     * 设置<p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.</p>
                     * @param _height <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.</p>
                     * 
                     */
                    void SetHeight(const int64_t& _height);

                    /**
                     * 判断参数 Height 是否已赋值
                     * @return Height 是否已赋值
                     * 
                     */
                    bool HeightHasBeenSet() const;

                    /**
                     * 获取<p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     * @return Fps <p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     * 
                     */
                    int64_t GetFps() const;

                    /**
                     * 设置<p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     * @param _fps <p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     * 
                     */
                    void SetFps(const int64_t& _fps);

                    /**
                     * 判断参数 Fps 是否已赋值
                     * @return Fps 是否已赋值
                     * 
                     */
                    bool FpsHasBeenSet() const;

                    /**
                     * 获取<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 2-6.</p>
                     * @return Gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 2-6.</p>
                     * 
                     */
                    int64_t GetGop() const;

                    /**
                     * 设置<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 2-6.</p>
                     * @param _gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 2-6.</p>
                     * 
                     */
                    void SetGop(const int64_t& _gop);

                    /**
                     * 判断参数 Gop 是否已赋值
                     * @return Gop 是否已赋值
                     * 
                     */
                    bool GopHasBeenSet() const;

                    /**
                     * 获取<p>Rotation angle. Default value: 0.<br>Valid values: 0, 90, 180, and 270.</p>
                     * @return Rotate <p>Rotation angle. Default value: 0.<br>Valid values: 0, 90, 180, and 270.</p>
                     * 
                     */
                    int64_t GetRotate() const;

                    /**
                     * 设置<p>Rotation angle. Default value: 0.<br>Valid values: 0, 90, 180, and 270.</p>
                     * @param _rotate <p>Rotation angle. Default value: 0.<br>Valid values: 0, 90, 180, and 270.</p>
                     * 
                     */
                    void SetRotate(const int64_t& _rotate);

                    /**
                     * 判断参数 Rotate 是否已赋值
                     * @return Rotate 是否已赋值
                     * 
                     */
                    bool RotateHasBeenSet() const;

                    /**
                     * 获取<p>Encoding quality:<br>baseline/main/high. Default value: baseline.</p>
                     * @return Profile <p>Encoding quality:<br>baseline/main/high. Default value: baseline.</p>
                     * 
                     */
                    std::string GetProfile() const;

                    /**
                     * 设置<p>Encoding quality:<br>baseline/main/high. Default value: baseline.</p>
                     * @param _profile <p>Encoding quality:<br>baseline/main/high. Default value: baseline.</p>
                     * 
                     */
                    void SetProfile(const std::string& _profile);

                    /**
                     * 判断参数 Profile 是否已赋值
                     * @return Profile 是否已赋值
                     * 
                     */
                    bool ProfileHasBeenSet() const;

                    /**
                     * 获取<p>Whether to use the original bitrate when the specified bitrate &gt; the original bitrate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @return BitrateToOrig <p>Whether to use the original bitrate when the specified bitrate &gt; the original bitrate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    int64_t GetBitrateToOrig() const;

                    /**
                     * 设置<p>Whether to use the original bitrate when the specified bitrate &gt; the original bitrate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @param _bitrateToOrig <p>Whether to use the original bitrate when the specified bitrate &gt; the original bitrate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    void SetBitrateToOrig(const int64_t& _bitrateToOrig);

                    /**
                     * 判断参数 BitrateToOrig 是否已赋值
                     * @return BitrateToOrig 是否已赋值
                     * 
                     */
                    bool BitrateToOrigHasBeenSet() const;

                    /**
                     * 获取<p>Whether to use the original height when the specified height &gt; the original height.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @return HeightToOrig <p>Whether to use the original height when the specified height &gt; the original height.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    int64_t GetHeightToOrig() const;

                    /**
                     * 设置<p>Whether to use the original height when the specified height &gt; the original height.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @param _heightToOrig <p>Whether to use the original height when the specified height &gt; the original height.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    void SetHeightToOrig(const int64_t& _heightToOrig);

                    /**
                     * 判断参数 HeightToOrig 是否已赋值
                     * @return HeightToOrig 是否已赋值
                     * 
                     */
                    bool HeightToOrigHasBeenSet() const;

                    /**
                     * 获取<p>Whether to use the original frame rate when the specified frame rate &gt; the original frame rate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @return FpsToOrig <p>Whether to use the original frame rate when the specified frame rate &gt; the original frame rate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    int64_t GetFpsToOrig() const;

                    /**
                     * 设置<p>Whether to use the original frame rate when the specified frame rate &gt; the original frame rate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * @param _fpsToOrig <p>Whether to use the original frame rate when the specified frame rate &gt; the original frame rate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     * 
                     */
                    void SetFpsToOrig(const int64_t& _fpsToOrig);

                    /**
                     * 判断参数 FpsToOrig 是否已赋值
                     * @return FpsToOrig 是否已赋值
                     * 
                     */
                    bool FpsToOrigHasBeenSet() const;

                    /**
                     * 获取<p>Whether to keep the video. 0: No; 1: Yes.</p>
                     * @return NeedVideo <p>Whether to keep the video. 0: No; 1: Yes.</p>
                     * 
                     */
                    int64_t GetNeedVideo() const;

                    /**
                     * 设置<p>Whether to keep the video. 0: No; 1: Yes.</p>
                     * @param _needVideo <p>Whether to keep the video. 0: No; 1: Yes.</p>
                     * 
                     */
                    void SetNeedVideo(const int64_t& _needVideo);

                    /**
                     * 判断参数 NeedVideo 是否已赋值
                     * @return NeedVideo 是否已赋值
                     * 
                     */
                    bool NeedVideoHasBeenSet() const;

                    /**
                     * 获取<p>Whether to keep the audio. 0: No; 1: Yes.</p>
                     * @return NeedAudio <p>Whether to keep the audio. 0: No; 1: Yes.</p>
                     * 
                     */
                    int64_t GetNeedAudio() const;

                    /**
                     * 设置<p>Whether to keep the audio. 0: No; 1: Yes.</p>
                     * @param _needAudio <p>Whether to keep the audio. 0: No; 1: Yes.</p>
                     * 
                     */
                    void SetNeedAudio(const int64_t& _needAudio);

                    /**
                     * 判断参数 NeedAudio 是否已赋值
                     * @return NeedAudio 是否已赋值
                     * 
                     */
                    bool NeedAudioHasBeenSet() const;

                    /**
                     * 获取<p>Template ID.</p>
                     * @return TemplateId <p>Template ID.</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>Template ID.</p>
                     * @param _templateId <p>Template ID.</p>
                     * 
                     */
                    void SetTemplateId(const int64_t& _templateId);

                    /**
                     * 判断参数 TemplateId 是否已赋值
                     * @return TemplateId 是否已赋值
                     * 
                     */
                    bool TemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>Template name.</p>
                     * @return TemplateName <p>Template name.</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>Template name.</p>
                     * @param _templateName <p>Template name.</p>
                     * 
                     */
                    void SetTemplateName(const std::string& _templateName);

                    /**
                     * 判断参数 TemplateName 是否已赋值
                     * @return TemplateName 是否已赋值
                     * 
                     */
                    bool TemplateNameHasBeenSet() const;

                    /**
                     * 获取<p>Template description.</p>
                     * @return Description <p>Template description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Template description.</p>
                     * @param _description <p>Template description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     * @return AiTransCode <p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     * 
                     */
                    int64_t GetAiTransCode() const;

                    /**
                     * 设置<p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     * @param _aiTransCode <p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     * 
                     */
                    void SetAiTransCode(const int64_t& _aiTransCode);

                    /**
                     * 判断参数 AiTransCode 是否已赋值
                     * @return AiTransCode 是否已赋值
                     * 
                     */
                    bool AiTransCodeHasBeenSet() const;

                    /**
                     * 获取<p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5</p>
                     * @return AdaptBitratePercent <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5</p>
                     * 
                     */
                    double GetAdaptBitratePercent() const;

                    /**
                     * 设置<p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5</p>
                     * @param _adaptBitratePercent <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5</p>
                     * 
                     */
                    void SetAdaptBitratePercent(const double& _adaptBitratePercent);

                    /**
                     * 判断参数 AdaptBitratePercent 是否已赋值
                     * @return AdaptBitratePercent 是否已赋值
                     * 
                     */
                    bool AdaptBitratePercentHasBeenSet() const;

                    /**
                     * 获取<p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     * @return ShortEdgeAsHeight <p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     * 
                     */
                    int64_t GetShortEdgeAsHeight() const;

                    /**
                     * 设置<p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     * @param _shortEdgeAsHeight <p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     * 
                     */
                    void SetShortEdgeAsHeight(const int64_t& _shortEdgeAsHeight);

                    /**
                     * 判断参数 ShortEdgeAsHeight 是否已赋值
                     * @return ShortEdgeAsHeight 是否已赋值
                     * 
                     */
                    bool ShortEdgeAsHeightHasBeenSet() const;

                    /**
                     * 获取<p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.</p>
                     * @return DRMType <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.</p>
                     * 
                     */
                    std::string GetDRMType() const;

                    /**
                     * 设置<p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.</p>
                     * @param _dRMType <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.</p>
                     * 
                     */
                    void SetDRMType(const std::string& _dRMType);

                    /**
                     * 判断参数 DRMType 是否已赋值
                     * @return DRMType 是否已赋值
                     * 
                     */
                    bool DRMTypeHasBeenSet() const;

                    /**
                     * 获取<p>DRM encryption items, separated by |. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.</p>
                     * @return DRMTracks <p>DRM encryption items, separated by |. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.</p>
                     * 
                     */
                    std::string GetDRMTracks() const;

                    /**
                     * 设置<p>DRM encryption items, separated by |. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.</p>
                     * @param _dRMTracks <p>DRM encryption items, separated by |. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.</p>
                     * 
                     */
                    void SetDRMTracks(const std::string& _dRMTracks);

                    /**
                     * 判断参数 DRMTracks 是否已赋值
                     * @return DRMTracks 是否已赋值
                     * 
                     */
                    bool DRMTracksHasBeenSet() const;

                    /**
                     * 获取<p>Whether to create adaptive bitrate. Default value: 0.<br>0: No.<br>1: Yes.</p>
                     * @return IsAdaptiveBitRate <p>Whether to create adaptive bitrate. Default value: 0.<br>0: No.<br>1: Yes.</p>
                     * 
                     */
                    int64_t GetIsAdaptiveBitRate() const;

                    /**
                     * 设置<p>Whether to create adaptive bitrate. Default value: 0.<br>0: No.<br>1: Yes.</p>
                     * @param _isAdaptiveBitRate <p>Whether to create adaptive bitrate. Default value: 0.<br>0: No.<br>1: Yes.</p>
                     * 
                     */
                    void SetIsAdaptiveBitRate(const int64_t& _isAdaptiveBitRate);

                    /**
                     * 判断参数 IsAdaptiveBitRate 是否已赋值
                     * @return IsAdaptiveBitRate 是否已赋值
                     * 
                     */
                    bool IsAdaptiveBitRateHasBeenSet() const;

                    /**
                     * 获取<p>Adaptive bitrate, sub-transcoding template information. This parameter is valid only when IsAdaptiveBitRate is 1.</p>
                     * @return AdaptiveChildren <p>Adaptive bitrate, sub-transcoding template information. This parameter is valid only when IsAdaptiveBitRate is 1.</p>
                     * 
                     */
                    std::vector<ChildTemplateInfo> GetAdaptiveChildren() const;

                    /**
                     * 设置<p>Adaptive bitrate, sub-transcoding template information. This parameter is valid only when IsAdaptiveBitRate is 1.</p>
                     * @param _adaptiveChildren <p>Adaptive bitrate, sub-transcoding template information. This parameter is valid only when IsAdaptiveBitRate is 1.</p>
                     * 
                     */
                    void SetAdaptiveChildren(const std::vector<ChildTemplateInfo>& _adaptiveChildren);

                    /**
                     * 判断参数 AdaptiveChildren 是否已赋值
                     * @return AdaptiveChildren 是否已赋值
                     * 
                     */
                    bool AdaptiveChildrenHasBeenSet() const;

                    /**
                     * 获取<p>Whether to transcode on demand. 0: No; 1: Yes.</p>
                     * @return AudienceDrivenTranscode <p>Whether to transcode on demand. 0: No; 1: Yes.</p>
                     * 
                     */
                    int64_t GetAudienceDrivenTranscode() const;

                    /**
                     * 设置<p>Whether to transcode on demand. 0: No; 1: Yes.</p>
                     * @param _audienceDrivenTranscode <p>Whether to transcode on demand. 0: No; 1: Yes.</p>
                     * 
                     */
                    void SetAudienceDrivenTranscode(const int64_t& _audienceDrivenTranscode);

                    /**
                     * 判断参数 AudienceDrivenTranscode 是否已赋值
                     * @return AudienceDrivenTranscode 是否已赋值
                     * 
                     */
                    bool AudienceDrivenTranscodeHasBeenSet() const;

                    /**
                     * 获取<p>Threshold of the number of viewers for on-demand transcoding.</p>
                     * @return AudienceThreshold <p>Threshold of the number of viewers for on-demand transcoding.</p>
                     * 
                     */
                    int64_t GetAudienceThreshold() const;

                    /**
                     * 设置<p>Threshold of the number of viewers for on-demand transcoding.</p>
                     * @param _audienceThreshold <p>Threshold of the number of viewers for on-demand transcoding.</p>
                     * 
                     */
                    void SetAudienceThreshold(const int64_t& _audienceThreshold);

                    /**
                     * 判断参数 AudienceThreshold 是否已赋值
                     * @return AudienceThreshold 是否已赋值
                     * 
                     */
                    bool AudienceThresholdHasBeenSet() const;

                private:

                    /**
                     * <p>Video codec: h264/h265/origin. Default value: h264.</p><p>origin: Keep the original codec.</p>
                     */
                    std::string m_vcodec;
                    bool m_vcodecHasBeenSet;

                    /**
                     * <p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     */
                    int64_t m_videoBitrate;
                    bool m_videoBitrateHasBeenSet;

                    /**
                     * <p>Audio coding. Default value: Auto.</p>
                     */
                    std::string m_acodec;
                    bool m_acodecHasBeenSet;

                    /**
                     * <p>Audio bitrate. Value range: 0kbps - 500kbps.<br>Default value: 0.</p>
                     */
                    int64_t m_audioBitrate;
                    bool m_audioBitrateHasBeenSet;

                    /**
                     * <p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     */
                    int64_t m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.</p>
                     */
                    int64_t m_height;
                    bool m_heightHasBeenSet;

                    /**
                     * <p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     */
                    int64_t m_fps;
                    bool m_fpsHasBeenSet;

                    /**
                     * <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 2-6.</p>
                     */
                    int64_t m_gop;
                    bool m_gopHasBeenSet;

                    /**
                     * <p>Rotation angle. Default value: 0.<br>Valid values: 0, 90, 180, and 270.</p>
                     */
                    int64_t m_rotate;
                    bool m_rotateHasBeenSet;

                    /**
                     * <p>Encoding quality:<br>baseline/main/high. Default value: baseline.</p>
                     */
                    std::string m_profile;
                    bool m_profileHasBeenSet;

                    /**
                     * <p>Whether to use the original bitrate when the specified bitrate &gt; the original bitrate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     */
                    int64_t m_bitrateToOrig;
                    bool m_bitrateToOrigHasBeenSet;

                    /**
                     * <p>Whether to use the original height when the specified height &gt; the original height.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     */
                    int64_t m_heightToOrig;
                    bool m_heightToOrigHasBeenSet;

                    /**
                     * <p>Whether to use the original frame rate when the specified frame rate &gt; the original frame rate.<br>0: No; 1: Yes.<br>Default value: 0.</p>
                     */
                    int64_t m_fpsToOrig;
                    bool m_fpsToOrigHasBeenSet;

                    /**
                     * <p>Whether to keep the video. 0: No; 1: Yes.</p>
                     */
                    int64_t m_needVideo;
                    bool m_needVideoHasBeenSet;

                    /**
                     * <p>Whether to keep the audio. 0: No; 1: Yes.</p>
                     */
                    int64_t m_needAudio;
                    bool m_needAudioHasBeenSet;

                    /**
                     * <p>Template ID.</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>Template name.</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

                    /**
                     * <p>Template description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     */
                    int64_t m_aiTransCode;
                    bool m_aiTransCodeHasBeenSet;

                    /**
                     * <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5</p>
                     */
                    double m_adaptBitratePercent;
                    bool m_adaptBitratePercentHasBeenSet;

                    /**
                     * <p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     */
                    int64_t m_shortEdgeAsHeight;
                    bool m_shortEdgeAsHeightHasBeenSet;

                    /**
                     * <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.</p>
                     */
                    std::string m_dRMType;
                    bool m_dRMTypeHasBeenSet;

                    /**
                     * <p>DRM encryption items, separated by |. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.</p>
                     */
                    std::string m_dRMTracks;
                    bool m_dRMTracksHasBeenSet;

                    /**
                     * <p>Whether to create adaptive bitrate. Default value: 0.<br>0: No.<br>1: Yes.</p>
                     */
                    int64_t m_isAdaptiveBitRate;
                    bool m_isAdaptiveBitRateHasBeenSet;

                    /**
                     * <p>Adaptive bitrate, sub-transcoding template information. This parameter is valid only when IsAdaptiveBitRate is 1.</p>
                     */
                    std::vector<ChildTemplateInfo> m_adaptiveChildren;
                    bool m_adaptiveChildrenHasBeenSet;

                    /**
                     * <p>Whether to transcode on demand. 0: No; 1: Yes.</p>
                     */
                    int64_t m_audienceDrivenTranscode;
                    bool m_audienceDrivenTranscodeHasBeenSet;

                    /**
                     * <p>Threshold of the number of viewers for on-demand transcoding.</p>
                     */
                    int64_t m_audienceThreshold;
                    bool m_audienceThresholdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_TEMPLATEINFO_H_
