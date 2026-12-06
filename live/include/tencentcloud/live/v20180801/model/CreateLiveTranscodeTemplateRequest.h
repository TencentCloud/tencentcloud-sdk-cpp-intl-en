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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * CreateLiveTranscodeTemplate request structure.
                */
                class CreateLiveTranscodeTemplateRequest : public AbstractModel
                {
                public:
                    CreateLiveTranscodeTemplateRequest();
                    ~CreateLiveTranscodeTemplateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Template name, for example, 900p. Only letters and digits are supported.<br>Length limit:<br>  Standard transcoding: 1-10 characters<br>  TSC transcoding: 3-10 characters</p>
                     * @return TemplateName <p>Template name, for example, 900p. Only letters and digits are supported.<br>Length limit:<br>  Standard transcoding: 1-10 characters<br>  TSC transcoding: 3-10 characters</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>Template name, for example, 900p. Only letters and digits are supported.<br>Length limit:<br>  Standard transcoding: 1-10 characters<br>  TSC transcoding: 3-10 characters</p>
                     * @param _templateName <p>Template name, for example, 900p. Only letters and digits are supported.<br>Length limit:<br>  Standard transcoding: 1-10 characters<br>  TSC transcoding: 3-10 characters</p>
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
                     * 获取<p>Audio bitrate. Default value: 0.<br>Range: 0-500.</p>
                     * @return AudioBitrate <p>Audio bitrate. Default value: 0.<br>Range: 0-500.</p>
                     * 
                     */
                    int64_t GetAudioBitrate() const;

                    /**
                     * 设置<p>Audio bitrate. Default value: 0.<br>Range: 0-500.</p>
                     * @param _audioBitrate <p>Audio bitrate. Default value: 0.<br>Range: 0-500.</p>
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
                     * 获取<p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
                     * @return Vcodec <p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
                     * 
                     */
                    std::string GetVcodec() const;

                    /**
                     * 设置<p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
                     * @param _vcodec <p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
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
                     * 获取<p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
                     * @return NeedVideo <p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
                     * 
                     */
                    int64_t GetNeedVideo() const;

                    /**
                     * 设置<p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
                     * @param _needVideo <p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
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
                     * 获取<p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
                     * @return NeedAudio <p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
                     * 
                     */
                    int64_t GetNeedAudio() const;

                    /**
                     * 设置<p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
                     * @param _needAudio <p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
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
                     * 获取<p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.<br>Required for TSC templates (when AiTransCode = 1).</p>
                     * @return Height <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.<br>Required for TSC templates (when AiTransCode = 1).</p>
                     * 
                     */
                    int64_t GetHeight() const;

                    /**
                     * 设置<p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.<br>Required for TSC templates (when AiTransCode = 1).</p>
                     * @param _height <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.<br>Required for TSC templates (when AiTransCode = 1).</p>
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
                     * 获取<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 1-6.</p>
                     * @return Gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 1-6.</p>
                     * 
                     */
                    int64_t GetGop() const;

                    /**
                     * 设置<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 1-6.</p>
                     * @param _gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 1-6.</p>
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
                     * 获取<p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5<br>Smart bitrate reduction: 0.5 to 0.9.</p>
                     * @return AdaptBitratePercent <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5<br>Smart bitrate reduction: 0.5 to 0.9.</p>
                     * 
                     */
                    double GetAdaptBitratePercent() const;

                    /**
                     * 设置<p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5<br>Smart bitrate reduction: 0.5 to 0.9.</p>
                     * @param _adaptBitratePercent <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5<br>Smart bitrate reduction: 0.5 to 0.9.</p>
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
                     * 获取<p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * @return DRMType <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * 
                     */
                    std::string GetDRMType() const;

                    /**
                     * 设置<p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * @param _dRMType <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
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
                     * 获取<p>DRM encryption items. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * @return DRMTracks <p>DRM encryption items. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * 
                     */
                    std::string GetDRMTracks() const;

                    /**
                     * 设置<p>DRM encryption items. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     * @param _dRMTracks <p>DRM encryption items. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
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
                     * 获取<p>HLS segment type.<br>Valid values: ts, fmp4, and empty string.<br>Note: This parameter takes effect only when the encoding method is H.265. For non-H.265 encoding, you can set this field to an empty string.</p>
                     * @return HlsContainerFormat <p>HLS segment type.<br>Valid values: ts, fmp4, and empty string.<br>Note: This parameter takes effect only when the encoding method is H.265. For non-H.265 encoding, you can set this field to an empty string.</p>
                     * 
                     */
                    std::string GetHlsContainerFormat() const;

                    /**
                     * 设置<p>HLS segment type.<br>Valid values: ts, fmp4, and empty string.<br>Note: This parameter takes effect only when the encoding method is H.265. For non-H.265 encoding, you can set this field to an empty string.</p>
                     * @param _hlsContainerFormat <p>HLS segment type.<br>Valid values: ts, fmp4, and empty string.<br>Note: This parameter takes effect only when the encoding method is H.265. For non-H.265 encoding, you can set this field to an empty string.</p>
                     * 
                     */
                    void SetHlsContainerFormat(const std::string& _hlsContainerFormat);

                    /**
                     * 判断参数 HlsContainerFormat 是否已赋值
                     * @return HlsContainerFormat 是否已赋值
                     * 
                     */
                    bool HlsContainerFormatHasBeenSet() const;

                    /**
                     * 获取<p>Encoding tag.<br>Valid values: hvc1, hev1, and empty string.<br>Note: This parameter takes effect only when the HLS segment type is fmp4. For non-fmp4 segment types, you can set this field to an empty string.</p>
                     * @return HlsMp4VideoCodecTag <p>Encoding tag.<br>Valid values: hvc1, hev1, and empty string.<br>Note: This parameter takes effect only when the HLS segment type is fmp4. For non-fmp4 segment types, you can set this field to an empty string.</p>
                     * 
                     */
                    std::string GetHlsMp4VideoCodecTag() const;

                    /**
                     * 设置<p>Encoding tag.<br>Valid values: hvc1, hev1, and empty string.<br>Note: This parameter takes effect only when the HLS segment type is fmp4. For non-fmp4 segment types, you can set this field to an empty string.</p>
                     * @param _hlsMp4VideoCodecTag <p>Encoding tag.<br>Valid values: hvc1, hev1, and empty string.<br>Note: This parameter takes effect only when the HLS segment type is fmp4. For non-fmp4 segment types, you can set this field to an empty string.</p>
                     * 
                     */
                    void SetHlsMp4VideoCodecTag(const std::string& _hlsMp4VideoCodecTag);

                    /**
                     * 判断参数 HlsMp4VideoCodecTag 是否已赋值
                     * @return HlsMp4VideoCodecTag 是否已赋值
                     * 
                     */
                    bool HlsMp4VideoCodecTagHasBeenSet() const;

                    /**
                     * 获取<p>Face blurring feature.<br>0 or not specified: Disable.<br>1: Enable.</p>
                     * @return OpenFaceBlur <p>Face blurring feature.<br>0 or not specified: Disable.<br>1: Enable.</p>
                     * 
                     */
                    int64_t GetOpenFaceBlur() const;

                    /**
                     * 设置<p>Face blurring feature.<br>0 or not specified: Disable.<br>1: Enable.</p>
                     * @param _openFaceBlur <p>Face blurring feature.<br>0 or not specified: Disable.<br>1: Enable.</p>
                     * 
                     */
                    void SetOpenFaceBlur(const int64_t& _openFaceBlur);

                    /**
                     * 判断参数 OpenFaceBlur 是否已赋值
                     * @return OpenFaceBlur 是否已赋值
                     * 
                     */
                    bool OpenFaceBlurHasBeenSet() const;

                    /**
                     * 获取<p>Loudness.</p>
                     * @return Loudness <p>Loudness.</p>
                     * 
                     */
                    double GetLoudness() const;

                    /**
                     * 设置<p>Loudness.</p>
                     * @param _loudness <p>Loudness.</p>
                     * 
                     */
                    void SetLoudness(const double& _loudness);

                    /**
                     * 判断参数 Loudness 是否已赋值
                     * @return Loudness 是否已赋值
                     * 
                     */
                    bool LoudnessHasBeenSet() const;

                    /**
                     * 获取<p>Live subtitling template Id.</p>
                     * @return SubtitleTemplateId <p>Live subtitling template Id.</p>
                     * 
                     */
                    int64_t GetSubtitleTemplateId() const;

                    /**
                     * 设置<p>Live subtitling template Id.</p>
                     * @param _subtitleTemplateId <p>Live subtitling template Id.</p>
                     * 
                     */
                    void SetSubtitleTemplateId(const int64_t& _subtitleTemplateId);

                    /**
                     * 判断参数 SubtitleTemplateId 是否已赋值
                     * @return SubtitleTemplateId 是否已赋值
                     * 
                     */
                    bool SubtitleTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable smart bitrate reduction. 1 indicates smart bitrate reduction. If smart bitrate reduction is enabled, AiTransCode = 1, Height = 0, VideoBitrate = 0, AdaptBitratePercent, and AudienceThreshold must be passed.</p>
                     * @return AudienceDrivenTranscode <p>Whether to enable smart bitrate reduction. 1 indicates smart bitrate reduction. If smart bitrate reduction is enabled, AiTransCode = 1, Height = 0, VideoBitrate = 0, AdaptBitratePercent, and AudienceThreshold must be passed.</p>
                     * 
                     */
                    int64_t GetAudienceDrivenTranscode() const;

                    /**
                     * 设置<p>Whether to enable smart bitrate reduction. 1 indicates smart bitrate reduction. If smart bitrate reduction is enabled, AiTransCode = 1, Height = 0, VideoBitrate = 0, AdaptBitratePercent, and AudienceThreshold must be passed.</p>
                     * @param _audienceDrivenTranscode <p>Whether to enable smart bitrate reduction. 1 indicates smart bitrate reduction. If smart bitrate reduction is enabled, AiTransCode = 1, Height = 0, VideoBitrate = 0, AdaptBitratePercent, and AudienceThreshold must be passed.</p>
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
                     * 获取<p>Threshold of the number of viewers for smart bitrate reduction. This parameter is required when AudienceDrivenTranscode = 1.</p><p>Value range: [100, 1000000]</p>
                     * @return AudienceThreshold <p>Threshold of the number of viewers for smart bitrate reduction. This parameter is required when AudienceDrivenTranscode = 1.</p><p>Value range: [100, 1000000]</p>
                     * 
                     */
                    int64_t GetAudienceThreshold() const;

                    /**
                     * 设置<p>Threshold of the number of viewers for smart bitrate reduction. This parameter is required when AudienceDrivenTranscode = 1.</p><p>Value range: [100, 1000000]</p>
                     * @param _audienceThreshold <p>Threshold of the number of viewers for smart bitrate reduction. This parameter is required when AudienceDrivenTranscode = 1.</p><p>Value range: [100, 1000000]</p>
                     * 
                     */
                    void SetAudienceThreshold(const int64_t& _audienceThreshold);

                    /**
                     * 判断参数 AudienceThreshold 是否已赋值
                     * @return AudienceThreshold 是否已赋值
                     * 
                     */
                    bool AudienceThresholdHasBeenSet() const;

                    /**
                     * 获取<p>Audio sample rate, which controls the audio sampling frequency.</p><p>Unit: Hz</p><p>Only 44100 and 48000 are supported. 0 indicates that this item is not configured.</p>
                     * @return AudioSampleRate <p>Audio sample rate, which controls the audio sampling frequency.</p><p>Unit: Hz</p><p>Only 44100 and 48000 are supported. 0 indicates that this item is not configured.</p>
                     * 
                     */
                    int64_t GetAudioSampleRate() const;

                    /**
                     * 设置<p>Audio sample rate, which controls the audio sampling frequency.</p><p>Unit: Hz</p><p>Only 44100 and 48000 are supported. 0 indicates that this item is not configured.</p>
                     * @param _audioSampleRate <p>Audio sample rate, which controls the audio sampling frequency.</p><p>Unit: Hz</p><p>Only 44100 and 48000 are supported. 0 indicates that this item is not configured.</p>
                     * 
                     */
                    void SetAudioSampleRate(const int64_t& _audioSampleRate);

                    /**
                     * 判断参数 AudioSampleRate 是否已赋值
                     * @return AudioSampleRate 是否已赋值
                     * 
                     */
                    bool AudioSampleRateHasBeenSet() const;

                    /**
                     * 获取<p>Number of audio channels.</p><p>Unit: channel</p><p>1=mono, 2=stereo</p>
                     * @return AudioChannels <p>Number of audio channels.</p><p>Unit: channel</p><p>1=mono, 2=stereo</p>
                     * 
                     */
                    int64_t GetAudioChannels() const;

                    /**
                     * 设置<p>Number of audio channels.</p><p>Unit: channel</p><p>1=mono, 2=stereo</p>
                     * @param _audioChannels <p>Number of audio channels.</p><p>Unit: channel</p><p>1=mono, 2=stereo</p>
                     * 
                     */
                    void SetAudioChannels(const int64_t& _audioChannels);

                    /**
                     * 判断参数 AudioChannels 是否已赋值
                     * @return AudioChannels 是否已赋值
                     * 
                     */
                    bool AudioChannelsHasBeenSet() const;

                    /**
                     * 获取<p>Whether to passthrough SEI information    </p><p>0=No, 1=Yes</p>
                     * @return PassthroughSEI <p>Whether to passthrough SEI information    </p><p>0=No, 1=Yes</p>
                     * 
                     */
                    int64_t GetPassthroughSEI() const;

                    /**
                     * 设置<p>Whether to passthrough SEI information    </p><p>0=No, 1=Yes</p>
                     * @param _passthroughSEI <p>Whether to passthrough SEI information    </p><p>0=No, 1=Yes</p>
                     * 
                     */
                    void SetPassthroughSEI(const int64_t& _passthroughSEI);

                    /**
                     * 判断参数 PassthroughSEI 是否已赋值
                     * @return PassthroughSEI 是否已赋值
                     * 
                     */
                    bool PassthroughSEIHasBeenSet() const;

                    /**
                     * 获取<p>Threshold of the duration to stop the stream when no one is watching</p><p>Unit: seconds</p><p>Value range: 15–86400. 0 indicates that this item is not configured. Only standard transcoding and TSC templates are supported. Adaptive bitrate templates do not support the transcoding stop duration.</p>
                     * @return IdleStopTime <p>Threshold of the duration to stop the stream when no one is watching</p><p>Unit: seconds</p><p>Value range: 15–86400. 0 indicates that this item is not configured. Only standard transcoding and TSC templates are supported. Adaptive bitrate templates do not support the transcoding stop duration.</p>
                     * 
                     */
                    int64_t GetIdleStopTime() const;

                    /**
                     * 设置<p>Threshold of the duration to stop the stream when no one is watching</p><p>Unit: seconds</p><p>Value range: 15–86400. 0 indicates that this item is not configured. Only standard transcoding and TSC templates are supported. Adaptive bitrate templates do not support the transcoding stop duration.</p>
                     * @param _idleStopTime <p>Threshold of the duration to stop the stream when no one is watching</p><p>Unit: seconds</p><p>Value range: 15–86400. 0 indicates that this item is not configured. Only standard transcoding and TSC templates are supported. Adaptive bitrate templates do not support the transcoding stop duration.</p>
                     * 
                     */
                    void SetIdleStopTime(const int64_t& _idleStopTime);

                    /**
                     * 判断参数 IdleStopTime 是否已赋值
                     * @return IdleStopTime 是否已赋值
                     * 
                     */
                    bool IdleStopTimeHasBeenSet() const;

                    /**
                     * 获取<p>Maximum video bitrate</p><p>Value range: [101, 2000]</p><p>Unit: kbps</p>
                     * @return MaxVideoBitrate <p>Maximum video bitrate</p><p>Value range: [101, 2000]</p><p>Unit: kbps</p>
                     * 
                     */
                    int64_t GetMaxVideoBitrate() const;

                    /**
                     * 设置<p>Maximum video bitrate</p><p>Value range: [101, 2000]</p><p>Unit: kbps</p>
                     * @param _maxVideoBitrate <p>Maximum video bitrate</p><p>Value range: [101, 2000]</p><p>Unit: kbps</p>
                     * 
                     */
                    void SetMaxVideoBitrate(const int64_t& _maxVideoBitrate);

                    /**
                     * 判断参数 MaxVideoBitrate 是否已赋值
                     * @return MaxVideoBitrate 是否已赋值
                     * 
                     */
                    bool MaxVideoBitrateHasBeenSet() const;

                private:

                    /**
                     * <p>Template name, for example, 900p. Only letters and digits are supported.<br>Length limit:<br>  Standard transcoding: 1-10 characters<br>  TSC transcoding: 3-10 characters</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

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
                     * <p>Audio bitrate. Default value: 0.<br>Range: 0-500.</p>
                     */
                    int64_t m_audioBitrate;
                    bool m_audioBitrateHasBeenSet;

                    /**
                     * <p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
                     */
                    std::string m_vcodec;
                    bool m_vcodecHasBeenSet;

                    /**
                     * <p>Template description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
                     */
                    int64_t m_needVideo;
                    bool m_needVideoHasBeenSet;

                    /**
                     * <p>Width. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original width.</p>
                     */
                    int64_t m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * <p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
                     */
                    int64_t m_needAudio;
                    bool m_needAudioHasBeenSet;

                    /**
                     * <p>Height. Default value: 0.<br>Value range: [0-3000].<br>The value must be a multiple of 2. 0 means the original height.<br>Required for TSC templates (when AiTransCode = 1).</p>
                     */
                    int64_t m_height;
                    bool m_heightHasBeenSet;

                    /**
                     * <p>Frame rate. Default value: 0.<br>Range: 0-60fps</p>
                     */
                    int64_t m_fps;
                    bool m_fpsHasBeenSet;

                    /**
                     * <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Range: 1-6.</p>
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
                     * <p>Whether it is a TSC template. 0: No; 1: Yes. Default value: 0.</p>
                     */
                    int64_t m_aiTransCode;
                    bool m_aiTransCodeHasBeenSet;

                    /**
                     * <p>TSC video bitrate compression ratio.<br>TSC target bitrate = VideoBitrate * (1-AdaptBitratePercent)</p><p>Value range: 0.0 to 0.5<br>Smart bitrate reduction: 0.5 to 0.9.</p>
                     */
                    double m_adaptBitratePercent;
                    bool m_adaptBitratePercentHasBeenSet;

                    /**
                     * <p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     */
                    int64_t m_shortEdgeAsHeight;
                    bool m_shortEdgeAsHeightHasBeenSet;

                    /**
                     * <p>DRM encryption type. Valid values: fairplay, normalaes, and widevine.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
                     */
                    std::string m_dRMType;
                    bool m_dRMTypeHasBeenSet;

                    /**
                     * <p>DRM encryption items. Valid values: AUDIO, SD, HD, UHD1, and UHD2. The last four values form a group, and only one of them can be selected.<br>If this parameter is not passed or is an empty string, the previous DRM configuration is cleared.</p>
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
                     * <p>HLS segment type.<br>Valid values: ts, fmp4, and empty string.<br>Note: This parameter takes effect only when the encoding method is H.265. For non-H.265 encoding, you can set this field to an empty string.</p>
                     */
                    std::string m_hlsContainerFormat;
                    bool m_hlsContainerFormatHasBeenSet;

                    /**
                     * <p>Encoding tag.<br>Valid values: hvc1, hev1, and empty string.<br>Note: This parameter takes effect only when the HLS segment type is fmp4. For non-fmp4 segment types, you can set this field to an empty string.</p>
                     */
                    std::string m_hlsMp4VideoCodecTag;
                    bool m_hlsMp4VideoCodecTagHasBeenSet;

                    /**
                     * <p>Face blurring feature.<br>0 or not specified: Disable.<br>1: Enable.</p>
                     */
                    int64_t m_openFaceBlur;
                    bool m_openFaceBlurHasBeenSet;

                    /**
                     * <p>Loudness.</p>
                     */
                    double m_loudness;
                    bool m_loudnessHasBeenSet;

                    /**
                     * <p>Live subtitling template Id.</p>
                     */
                    int64_t m_subtitleTemplateId;
                    bool m_subtitleTemplateIdHasBeenSet;

                    /**
                     * <p>Whether to enable smart bitrate reduction. 1 indicates smart bitrate reduction. If smart bitrate reduction is enabled, AiTransCode = 1, Height = 0, VideoBitrate = 0, AdaptBitratePercent, and AudienceThreshold must be passed.</p>
                     */
                    int64_t m_audienceDrivenTranscode;
                    bool m_audienceDrivenTranscodeHasBeenSet;

                    /**
                     * <p>Threshold of the number of viewers for smart bitrate reduction. This parameter is required when AudienceDrivenTranscode = 1.</p><p>Value range: [100, 1000000]</p>
                     */
                    int64_t m_audienceThreshold;
                    bool m_audienceThresholdHasBeenSet;

                    /**
                     * <p>Audio sample rate, which controls the audio sampling frequency.</p><p>Unit: Hz</p><p>Only 44100 and 48000 are supported. 0 indicates that this item is not configured.</p>
                     */
                    int64_t m_audioSampleRate;
                    bool m_audioSampleRateHasBeenSet;

                    /**
                     * <p>Number of audio channels.</p><p>Unit: channel</p><p>1=mono, 2=stereo</p>
                     */
                    int64_t m_audioChannels;
                    bool m_audioChannelsHasBeenSet;

                    /**
                     * <p>Whether to passthrough SEI information    </p><p>0=No, 1=Yes</p>
                     */
                    int64_t m_passthroughSEI;
                    bool m_passthroughSEIHasBeenSet;

                    /**
                     * <p>Threshold of the duration to stop the stream when no one is watching</p><p>Unit: seconds</p><p>Value range: 15–86400. 0 indicates that this item is not configured. Only standard transcoding and TSC templates are supported. Adaptive bitrate templates do not support the transcoding stop duration.</p>
                     */
                    int64_t m_idleStopTime;
                    bool m_idleStopTimeHasBeenSet;

                    /**
                     * <p>Maximum video bitrate</p><p>Value range: [101, 2000]</p><p>Unit: kbps</p>
                     */
                    int64_t m_maxVideoBitrate;
                    bool m_maxVideoBitrateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_CREATELIVETRANSCODETEMPLATEREQUEST_H_
