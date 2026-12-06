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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_CHILDTEMPLATEINFO_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_CHILDTEMPLATEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * Adaptive bitrate transcoding template, sub-template, and input/output parameters.
                */
                class ChildTemplateInfo : public AbstractModel
                {
                public:
                    ChildTemplateInfo();
                    ~ChildTemplateInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Adaptive bitrate transcoding template, sub-template Id.<br>When used as an input parameter, fill in this field to update a sub-template; Otherwise, a new sub-template will be created.</p>
                     * @return TemplateId <p>Adaptive bitrate transcoding template, sub-template Id.<br>When used as an input parameter, fill in this field to update a sub-template; Otherwise, a new sub-template will be created.</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>Adaptive bitrate transcoding template, sub-template Id.<br>When used as an input parameter, fill in this field to update a sub-template; Otherwise, a new sub-template will be created.</p>
                     * @param _templateId <p>Adaptive bitrate transcoding template, sub-template Id.<br>When used as an input parameter, fill in this field to update a sub-template; Otherwise, a new sub-template will be created.</p>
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
                     * 获取<p>Sub-template name.</p>
                     * @return TemplateName <p>Sub-template name.</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>Sub-template name.</p>
                     * @param _templateName <p>Sub-template name.</p>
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
                     * 获取<p>Frame rate. Default value: 0.<br>Range: 0-60fps.</p>
                     * @return Fps <p>Frame rate. Default value: 0.<br>Range: 0-60fps.</p>
                     * 
                     */
                    int64_t GetFps() const;

                    /**
                     * 设置<p>Frame rate. Default value: 0.<br>Range: 0-60fps.</p>
                     * @param _fps <p>Frame rate. Default value: 0.<br>Range: 0-60fps.</p>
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
                     * 获取<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Value range: 2-6.<br>All sub-templates under the same parent template must have the same gop, and gop is required.</p>
                     * @return Gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Value range: 2-6.<br>All sub-templates under the same parent template must have the same gop, and gop is required.</p>
                     * 
                     */
                    int64_t GetGop() const;

                    /**
                     * 设置<p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Value range: 2-6.<br>All sub-templates under the same parent template must have the same gop, and gop is required.</p>
                     * @param _gop <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Value range: 2-6.<br>All sub-templates under the same parent template must have the same gop, and gop is required.</p>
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
                     * 获取<p>HLS segment type.<br>Valid values: ts and fmp4.<br>Note: This parameter takes effect only when the encoding method is H.265.</p>
                     * @return HlsContainerFormat <p>HLS segment type.<br>Valid values: ts and fmp4.<br>Note: This parameter takes effect only when the encoding method is H.265.</p>
                     * 
                     */
                    std::string GetHlsContainerFormat() const;

                    /**
                     * 设置<p>HLS segment type.<br>Valid values: ts and fmp4.<br>Note: This parameter takes effect only when the encoding method is H.265.</p>
                     * @param _hlsContainerFormat <p>HLS segment type.<br>Valid values: ts and fmp4.<br>Note: This parameter takes effect only when the encoding method is H.265.</p>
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
                     * 获取<p>Encoding tag.<br>Valid values: hvc1 and hev1.<br>Note: This parameter takes effect only when the HLS segment type is fmp4.</p>
                     * @return HlsMp4VideoCodecTag <p>Encoding tag.<br>Valid values: hvc1 and hev1.<br>Note: This parameter takes effect only when the HLS segment type is fmp4.</p>
                     * 
                     */
                    std::string GetHlsMp4VideoCodecTag() const;

                    /**
                     * 设置<p>Encoding tag.<br>Valid values: hvc1 and hev1.<br>Note: This parameter takes effect only when the HLS segment type is fmp4.</p>
                     * @param _hlsMp4VideoCodecTag <p>Encoding tag.<br>Valid values: hvc1 and hev1.<br>Note: This parameter takes effect only when the HLS segment type is fmp4.</p>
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
                     * 获取<p>Substream audio coding type. Default value: Auto.</p>
                     * @return Acodec <p>Substream audio coding type. Default value: Auto.</p>
                     * 
                     */
                    std::string GetAcodec() const;

                    /**
                     * 设置<p>Substream audio coding type. Default value: Auto.</p>
                     * @param _acodec <p>Substream audio coding type. Default value: Auto.</p>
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
                     * 获取<p>Substream audio bitrate</p><p>Unit: Kbps</p>
                     * @return AudioBitrate <p>Substream audio bitrate</p><p>Unit: Kbps</p>
                     * 
                     */
                    int64_t GetAudioBitrate() const;

                    /**
                     * 设置<p>Substream audio bitrate</p><p>Unit: Kbps</p>
                     * @param _audioBitrate <p>Substream audio bitrate</p><p>Unit: Kbps</p>
                     * 
                     */
                    void SetAudioBitrate(const int64_t& _audioBitrate);

                    /**
                     * 判断参数 AudioBitrate 是否已赋值
                     * @return AudioBitrate 是否已赋值
                     * 
                     */
                    bool AudioBitrateHasBeenSet() const;

                private:

                    /**
                     * <p>Adaptive bitrate transcoding template, sub-template Id.<br>When used as an input parameter, fill in this field to update a sub-template; Otherwise, a new sub-template will be created.</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>Sub-template name.</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

                    /**
                     * <p>Video codec: h264/h265/origin. Default value: origin.</p><p>origin: Keep the original codec.</p>
                     */
                    std::string m_vcodec;
                    bool m_vcodecHasBeenSet;

                    /**
                     * <p>Video bitrate. Value range: 0kbps - 8000kbps.<br>0 means keeping the original bitrate.<br>Note: Transcoding templates require a unique bitrate, so the final saved bitrate may differ from the input bitrate.</p>
                     */
                    int64_t m_videoBitrate;
                    bool m_videoBitrateHasBeenSet;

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
                     * <p>Frame rate. Default value: 0.<br>Range: 0-60fps.</p>
                     */
                    int64_t m_fps;
                    bool m_fpsHasBeenSet;

                    /**
                     * <p>Keyframe interval, in seconds.<br>Default value: original interval.<br>Value range: 2-6.<br>All sub-templates under the same parent template must have the same gop, and gop is required.</p>
                     */
                    int64_t m_gop;
                    bool m_gopHasBeenSet;

                    /**
                     * <p>Whether to keep the video. 0: No; 1: Yes. Default value: 1.</p>
                     */
                    int64_t m_needVideo;
                    bool m_needVideoHasBeenSet;

                    /**
                     * <p>Whether to keep the audio. 0: No; 1: Yes. Default value: 1.</p>
                     */
                    int64_t m_needAudio;
                    bool m_needAudioHasBeenSet;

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
                     * <p>Whether to use the short side as the height. 0: No; 1: Yes. Default value: 0.</p>
                     */
                    int64_t m_shortEdgeAsHeight;
                    bool m_shortEdgeAsHeightHasBeenSet;

                    /**
                     * <p>HLS segment type.<br>Valid values: ts and fmp4.<br>Note: This parameter takes effect only when the encoding method is H.265.</p>
                     */
                    std::string m_hlsContainerFormat;
                    bool m_hlsContainerFormatHasBeenSet;

                    /**
                     * <p>Encoding tag.<br>Valid values: hvc1 and hev1.<br>Note: This parameter takes effect only when the HLS segment type is fmp4.</p>
                     */
                    std::string m_hlsMp4VideoCodecTag;
                    bool m_hlsMp4VideoCodecTagHasBeenSet;

                    /**
                     * <p>Substream audio coding type. Default value: Auto.</p>
                     */
                    std::string m_acodec;
                    bool m_acodecHasBeenSet;

                    /**
                     * <p>Substream audio bitrate</p><p>Unit: Kbps</p>
                     */
                    int64_t m_audioBitrate;
                    bool m_audioBitrateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_CHILDTEMPLATEINFO_H_
