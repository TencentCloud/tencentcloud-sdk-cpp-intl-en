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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_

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
                * Subtitle template.
                */
                class SubtitleTemplate : public AbstractModel
                {
                public:
                    SubtitleTemplate();
                    ~SubtitleTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Template ID. This parameter is not required when calling CreateSubtitleTemplate.<br>This parameter is required when calling ModifySubtitleTemplate.</p>
                     * @return TemplateId <p>Template ID. This parameter is not required when calling CreateSubtitleTemplate.<br>This parameter is required when calling ModifySubtitleTemplate.</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>Template ID. This parameter is not required when calling CreateSubtitleTemplate.<br>This parameter is required when calling ModifySubtitleTemplate.</p>
                     * @param _templateId <p>Template ID. This parameter is not required when calling CreateSubtitleTemplate.<br>This parameter is required when calling ModifySubtitleTemplate.</p>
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
                     * 获取<p>Template name. This parameter is required when calling CreateSubtitleTemplate. The prefix must be "subtitle", and the total name length must be 9–38 bytes.</p>
                     * @return TemplateName <p>Template name. This parameter is required when calling CreateSubtitleTemplate. The prefix must be "subtitle", and the total name length must be 9–38 bytes.</p>
                     * 
                     */
                    std::string GetTemplateName() const;

                    /**
                     * 设置<p>Template name. This parameter is required when calling CreateSubtitleTemplate. The prefix must be "subtitle", and the total name length must be 9–38 bytes.</p>
                     * @param _templateName <p>Template name. This parameter is required when calling CreateSubtitleTemplate. The prefix must be "subtitle", and the total name length must be 9–38 bytes.</p>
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
                     * 获取<p>Subtitle description.</p>
                     * @return Description <p>Subtitle description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Subtitle description.</p>
                     * @param _description <p>Subtitle description.</p>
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
                     * 获取<p>Font.</p>
                     * @return Font <p>Font.</p>
                     * 
                     */
                    std::string GetFont() const;

                    /**
                     * 设置<p>Font.</p>
                     * @param _font <p>Font.</p>
                     * 
                     */
                    void SetFont(const std::string& _font);

                    /**
                     * 判断参数 Font 是否已赋值
                     * @return Font 是否已赋值
                     * 
                     */
                    bool FontHasBeenSet() const;

                    /**
                     * 获取<p>Font color.</p>
                     * @return FontColor <p>Font color.</p>
                     * 
                     */
                    std::string GetFontColor() const;

                    /**
                     * 设置<p>Font color.</p>
                     * @param _fontColor <p>Font color.</p>
                     * 
                     */
                    void SetFontColor(const std::string& _fontColor);

                    /**
                     * 判断参数 FontColor 是否已赋值
                     * @return FontColor 是否已赋值
                     * 
                     */
                    bool FontColorHasBeenSet() const;

                    /**
                     * 获取<p>Whether to display the background box. 0: No; 3: Yes.</p>
                     * @return DisplayBackgroundBox <p>Whether to display the background box. 0: No; 3: Yes.</p>
                     * 
                     */
                    int64_t GetDisplayBackgroundBox() const;

                    /**
                     * 设置<p>Whether to display the background box. 0: No; 3: Yes.</p>
                     * @param _displayBackgroundBox <p>Whether to display the background box. 0: No; 3: Yes.</p>
                     * 
                     */
                    void SetDisplayBackgroundBox(const int64_t& _displayBackgroundBox);

                    /**
                     * 判断参数 DisplayBackgroundBox 是否已赋值
                     * @return DisplayBackgroundBox 是否已赋值
                     * 
                     */
                    bool DisplayBackgroundBoxHasBeenSet() const;

                    /**
                     * 获取<p>Horizontal distance.</p>
                     * @return XPositionPercent <p>Horizontal distance.</p>
                     * 
                     */
                    int64_t GetXPositionPercent() const;

                    /**
                     * 设置<p>Horizontal distance.</p>
                     * @param _xPositionPercent <p>Horizontal distance.</p>
                     * 
                     */
                    void SetXPositionPercent(const int64_t& _xPositionPercent);

                    /**
                     * 判断参数 XPositionPercent 是否已赋值
                     * @return XPositionPercent 是否已赋值
                     * 
                     */
                    bool XPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Vertical distance.</p>
                     * @return YPositionPercent <p>Vertical distance.</p>
                     * 
                     */
                    int64_t GetYPositionPercent() const;

                    /**
                     * 设置<p>Vertical distance.</p>
                     * @param _yPositionPercent <p>Vertical distance.</p>
                     * 
                     */
                    void SetYPositionPercent(const int64_t& _yPositionPercent);

                    /**
                     * 判断参数 YPositionPercent 是否已赋值
                     * @return YPositionPercent 是否已赋值
                     * 
                     */
                    bool YPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of display lines.</p>
                     * @return MaxLines <p>Maximum number of display lines.</p>
                     * 
                     */
                    int64_t GetMaxLines() const;

                    /**
                     * 设置<p>Maximum number of display lines.</p>
                     * @param _maxLines <p>Maximum number of display lines.</p>
                     * 
                     */
                    void SetMaxLines(const int64_t& _maxLines);

                    /**
                     * 判断参数 MaxLines 是否已赋值
                     * @return MaxLines 是否已赋值
                     * 
                     */
                    bool MaxLinesHasBeenSet() const;

                    /**
                     * 获取<p>Maximum number of characters per line.</p>
                     * @return MaxWordsPerLine <p>Maximum number of characters per line.</p>
                     * 
                     */
                    int64_t GetMaxWordsPerLine() const;

                    /**
                     * 设置<p>Maximum number of characters per line.</p>
                     * @param _maxWordsPerLine <p>Maximum number of characters per line.</p>
                     * 
                     */
                    void SetMaxWordsPerLine(const int64_t& _maxWordsPerLine);

                    /**
                     * 判断参数 MaxWordsPerLine 是否已赋值
                     * @return MaxWordsPerLine 是否已赋值
                     * 
                     */
                    bool MaxWordsPerLineHasBeenSet() const;

                    /**
                     * 获取<p>Preview content.</p>
                     * @return PreviewContent <p>Preview content.</p>
                     * 
                     */
                    std::string GetPreviewContent() const;

                    /**
                     * 设置<p>Preview content.</p>
                     * @param _previewContent <p>Preview content.</p>
                     * 
                     */
                    void SetPreviewContent(const std::string& _previewContent);

                    /**
                     * 判断参数 PreviewContent 是否已赋值
                     * @return PreviewContent 是否已赋值
                     * 
                     */
                    bool PreviewContentHasBeenSet() const;

                    /**
                     * 获取<p>Preview window width.</p>
                     * @return PreviewWindowWidth <p>Preview window width.</p>
                     * 
                     */
                    int64_t GetPreviewWindowWidth() const;

                    /**
                     * 设置<p>Preview window width.</p>
                     * @param _previewWindowWidth <p>Preview window width.</p>
                     * 
                     */
                    void SetPreviewWindowWidth(const int64_t& _previewWindowWidth);

                    /**
                     * 判断参数 PreviewWindowWidth 是否已赋值
                     * @return PreviewWindowWidth 是否已赋值
                     * 
                     */
                    bool PreviewWindowWidthHasBeenSet() const;

                    /**
                     * 获取<p>Preview window height.</p>
                     * @return PreviewWindowHeight <p>Preview window height.</p>
                     * 
                     */
                    int64_t GetPreviewWindowHeight() const;

                    /**
                     * 设置<p>Preview window height.</p>
                     * @param _previewWindowHeight <p>Preview window height.</p>
                     * 
                     */
                    void SetPreviewWindowHeight(const int64_t& _previewWindowHeight);

                    /**
                     * 判断参数 PreviewWindowHeight 是否已赋值
                     * @return PreviewWindowHeight 是否已赋值
                     * 
                     */
                    bool PreviewWindowHeightHasBeenSet() const;

                    /**
                     * 获取<p>Background box color.</p>
                     * @return BackgroundBoxColor <p>Background box color.</p>
                     * 
                     */
                    int64_t GetBackgroundBoxColor() const;

                    /**
                     * 设置<p>Background box color.</p>
                     * @param _backgroundBoxColor <p>Background box color.</p>
                     * 
                     */
                    void SetBackgroundBoxColor(const int64_t& _backgroundBoxColor);

                    /**
                     * 判断参数 BackgroundBoxColor 是否已赋值
                     * @return BackgroundBoxColor 是否已赋值
                     * 
                     */
                    bool BackgroundBoxColorHasBeenSet() const;

                    /**
                     * 获取<p>Background box opacity. 0: Fully transparent; 100: Fully opaque.</p>
                     * @return BackgroundBoxAlpha <p>Background box opacity. 0: Fully transparent; 100: Fully opaque.</p>
                     * 
                     */
                    int64_t GetBackgroundBoxAlpha() const;

                    /**
                     * 设置<p>Background box opacity. 0: Fully transparent; 100: Fully opaque.</p>
                     * @param _backgroundBoxAlpha <p>Background box opacity. 0: Fully transparent; 100: Fully opaque.</p>
                     * 
                     */
                    void SetBackgroundBoxAlpha(const int64_t& _backgroundBoxAlpha);

                    /**
                     * 判断参数 BackgroundBoxAlpha 是否已赋值
                     * @return BackgroundBoxAlpha 是否已赋值
                     * 
                     */
                    bool BackgroundBoxAlphaHasBeenSet() const;

                    /**
                     * 获取<p>Language type of the audio/video source.<br>zh (Chinese), en (English), ja (Japanese), ko (Korean).</p>
                     * @return SourceLanguage <p>Language type of the audio/video source.<br>zh (Chinese), en (English), ja (Japanese), ko (Korean).</p>
                     * 
                     */
                    std::string GetSourceLanguage() const;

                    /**
                     * 设置<p>Language type of the audio/video source.<br>zh (Chinese), en (English), ja (Japanese), ko (Korean).</p>
                     * @param _sourceLanguage <p>Language type of the audio/video source.<br>zh (Chinese), en (English), ja (Japanese), ko (Korean).</p>
                     * 
                     */
                    void SetSourceLanguage(const std::string& _sourceLanguage);

                    /**
                     * 判断参数 SourceLanguage 是否已赋值
                     * @return SourceLanguage 是否已赋值
                     * 
                     */
                    bool SourceLanguageHasBeenSet() const;

                    /**
                     * 获取<p>Target language.</p>
                     * @return TargetLanguage <p>Target language.</p>
                     * 
                     */
                    std::vector<std::string> GetTargetLanguage() const;

                    /**
                     * 设置<p>Target language.</p>
                     * @param _targetLanguage <p>Target language.</p>
                     * 
                     */
                    void SetTargetLanguage(const std::vector<std::string>& _targetLanguage);

                    /**
                     * 判断参数 TargetLanguage 是否已赋值
                     * @return TargetLanguage 是否已赋值
                     * 
                     */
                    bool TargetLanguageHasBeenSet() const;

                    /**
                     * 获取<p>int</p><p>Default value: 0</p><p>Mode. 0: Subtitles; 1: Subtitles + simultaneous interpretation.</p>
                     * @return Type <p>int</p><p>Default value: 0</p><p>Mode. 0: Subtitles; 1: Subtitles + simultaneous interpretation.</p>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>int</p><p>Default value: 0</p><p>Mode. 0: Subtitles; 1: Subtitles + simultaneous interpretation.</p>
                     * @param _type <p>int</p><p>Default value: 0</p><p>Mode. 0: Subtitles; 1: Subtitles + simultaneous interpretation.</p>
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Font of translated subtitles.</p>
                     * @return TranslateSubtitleFont <p>Font of translated subtitles.</p>
                     * 
                     */
                    std::string GetTranslateSubtitleFont() const;

                    /**
                     * 设置<p>Font of translated subtitles.</p>
                     * @param _translateSubtitleFont <p>Font of translated subtitles.</p>
                     * 
                     */
                    void SetTranslateSubtitleFont(const std::string& _translateSubtitleFont);

                    /**
                     * 判断参数 TranslateSubtitleFont 是否已赋值
                     * @return TranslateSubtitleFont 是否已赋值
                     * 
                     */
                    bool TranslateSubtitleFontHasBeenSet() const;

                    /**
                     * 获取<p>Color of the translated font.</p>
                     * @return TranslateSubtitleFontColor <p>Color of the translated font.</p>
                     * 
                     */
                    int64_t GetTranslateSubtitleFontColor() const;

                    /**
                     * 设置<p>Color of the translated font.</p>
                     * @param _translateSubtitleFontColor <p>Color of the translated font.</p>
                     * 
                     */
                    void SetTranslateSubtitleFontColor(const int64_t& _translateSubtitleFontColor);

                    /**
                     * 判断参数 TranslateSubtitleFontColor 是否已赋值
                     * @return TranslateSubtitleFontColor 是否已赋值
                     * 
                     */
                    bool TranslateSubtitleFontColorHasBeenSet() const;

                    /**
                     * 获取<p>Subtitle display effect. 1: Delayed steady display; 2: Real-time dynamic display.</p>
                     * @return DisplayMode <p>Subtitle display effect. 1: Delayed steady display; 2: Real-time dynamic display.</p>
                     * 
                     */
                    int64_t GetDisplayMode() const;

                    /**
                     * 设置<p>Subtitle display effect. 1: Delayed steady display; 2: Real-time dynamic display.</p>
                     * @param _displayMode <p>Subtitle display effect. 1: Delayed steady display; 2: Real-time dynamic display.</p>
                     * 
                     */
                    void SetDisplayMode(const int64_t& _displayMode);

                    /**
                     * 判断参数 DisplayMode 是否已赋值
                     * @return DisplayMode 是否已赋值
                     * 
                     */
                    bool DisplayModeHasBeenSet() const;

                    /**
                     * 获取<p>Subtitle delayed display time, in milliseconds. This parameter takes effect only when display_mode is 1.</p>
                     * @return DelayTimeMS <p>Subtitle delayed display time, in milliseconds. This parameter takes effect only when display_mode is 1.</p>
                     * 
                     */
                    int64_t GetDelayTimeMS() const;

                    /**
                     * 设置<p>Subtitle delayed display time, in milliseconds. This parameter takes effect only when display_mode is 1.</p>
                     * @param _delayTimeMS <p>Subtitle delayed display time, in milliseconds. This parameter takes effect only when display_mode is 1.</p>
                     * 
                     */
                    void SetDelayTimeMS(const int64_t& _delayTimeMS);

                    /**
                     * 判断参数 DelayTimeMS 是否已赋值
                     * @return DelayTimeMS 是否已赋值
                     * 
                     */
                    bool DelayTimeMSHasBeenSet() const;

                    /**
                     * 获取<p>Hot word ID.</p>
                     * @return HotWordsConfID <p>Hot word ID.</p>
                     * 
                     */
                    int64_t GetHotWordsConfID() const;

                    /**
                     * 设置<p>Hot word ID.</p>
                     * @param _hotWordsConfID <p>Hot word ID.</p>
                     * 
                     */
                    void SetHotWordsConfID(const int64_t& _hotWordsConfID);

                    /**
                     * 判断参数 HotWordsConfID 是否已赋值
                     * @return HotWordsConfID 是否已赋值
                     * 
                     */
                    bool HotWordsConfIDHasBeenSet() const;

                    /**
                     * 获取<p>Terminology library id.</p>
                     * @return TermBaseConfID <p>Terminology library id.</p>
                     * 
                     */
                    int64_t GetTermBaseConfID() const;

                    /**
                     * 设置<p>Terminology library id.</p>
                     * @param _termBaseConfID <p>Terminology library id.</p>
                     * 
                     */
                    void SetTermBaseConfID(const int64_t& _termBaseConfID);

                    /**
                     * 判断参数 TermBaseConfID 是否已赋值
                     * @return TermBaseConfID 是否已赋值
                     * 
                     */
                    bool TermBaseConfIDHasBeenSet() const;

                    /**
                     * 获取<p>Subtitle background type. 1: Preset style; 2: Custom upload.</p>
                     * @return BackgroundType <p>Subtitle background type. 1: Preset style; 2: Custom upload.</p>
                     * 
                     */
                    int64_t GetBackgroundType() const;

                    /**
                     * 设置<p>Subtitle background type. 1: Preset style; 2: Custom upload.</p>
                     * @param _backgroundType <p>Subtitle background type. 1: Preset style; 2: Custom upload.</p>
                     * 
                     */
                    void SetBackgroundType(const int64_t& _backgroundType);

                    /**
                     * 判断参数 BackgroundType 是否已赋值
                     * @return BackgroundType 是否已赋值
                     * 
                     */
                    bool BackgroundTypeHasBeenSet() const;

                    /**
                     * 获取<p>Width of the text box as a percentage of the total video width. Value range: 0-100.</p>
                     * @return TextBoxWidthPercent <p>Width of the text box as a percentage of the total video width. Value range: 0-100.</p>
                     * 
                     */
                    int64_t GetTextBoxWidthPercent() const;

                    /**
                     * 设置<p>Width of the text box as a percentage of the total video width. Value range: 0-100.</p>
                     * @param _textBoxWidthPercent <p>Width of the text box as a percentage of the total video width. Value range: 0-100.</p>
                     * 
                     */
                    void SetTextBoxWidthPercent(const int64_t& _textBoxWidthPercent);

                    /**
                     * 判断参数 TextBoxWidthPercent 是否已赋值
                     * @return TextBoxWidthPercent 是否已赋值
                     * 
                     */
                    bool TextBoxWidthPercentHasBeenSet() const;

                    /**
                     * 获取<p>url of the background image, which is the address after the image is uploaded to cos.</p>
                     * @return BackgroudPicURL <p>url of the background image, which is the address after the image is uploaded to cos.</p>
                     * 
                     */
                    std::string GetBackgroudPicURL() const;

                    /**
                     * 设置<p>url of the background image, which is the address after the image is uploaded to cos.</p>
                     * @param _backgroudPicURL <p>url of the background image, which is the address after the image is uploaded to cos.</p>
                     * 
                     */
                    void SetBackgroudPicURL(const std::string& _backgroudPicURL);

                    /**
                     * 判断参数 BackgroudPicURL 是否已赋值
                     * @return BackgroudPicURL 是否已赋值
                     * 
                     */
                    bool BackgroudPicURLHasBeenSet() const;

                    /**
                     * 获取<p>Distance from the background image to the leftmost side of the subtitle content as a percentage of the total video width. Value range: -10000 to 10000.</p>
                     * @return BackgroundPicXPositionPercent <p>Distance from the background image to the leftmost side of the subtitle content as a percentage of the total video width. Value range: -10000 to 10000.</p>
                     * 
                     */
                    int64_t GetBackgroundPicXPositionPercent() const;

                    /**
                     * 设置<p>Distance from the background image to the leftmost side of the subtitle content as a percentage of the total video width. Value range: -10000 to 10000.</p>
                     * @param _backgroundPicXPositionPercent <p>Distance from the background image to the leftmost side of the subtitle content as a percentage of the total video width. Value range: -10000 to 10000.</p>
                     * 
                     */
                    void SetBackgroundPicXPositionPercent(const int64_t& _backgroundPicXPositionPercent);

                    /**
                     * 判断参数 BackgroundPicXPositionPercent 是否已赋值
                     * @return BackgroundPicXPositionPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicXPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Distance from the background image to the top-left corner of the subtitle content as a percentage of the total video height. Value range: -10000 to 10000.</p>
                     * @return BackgroundPicYPositionPercent <p>Distance from the background image to the top-left corner of the subtitle content as a percentage of the total video height. Value range: -10000 to 10000.</p>
                     * 
                     */
                    int64_t GetBackgroundPicYPositionPercent() const;

                    /**
                     * 设置<p>Distance from the background image to the top-left corner of the subtitle content as a percentage of the total video height. Value range: -10000 to 10000.</p>
                     * @param _backgroundPicYPositionPercent <p>Distance from the background image to the top-left corner of the subtitle content as a percentage of the total video height. Value range: -10000 to 10000.</p>
                     * 
                     */
                    void SetBackgroundPicYPositionPercent(const int64_t& _backgroundPicYPositionPercent);

                    /**
                     * 判断参数 BackgroundPicYPositionPercent 是否已赋值
                     * @return BackgroundPicYPositionPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicYPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Width of the background image as a percentage of the total subtitle width. Value range: 0-10000.</p>
                     * @return BackgroundPicWidthPercent <p>Width of the background image as a percentage of the total subtitle width. Value range: 0-10000.</p>
                     * 
                     */
                    int64_t GetBackgroundPicWidthPercent() const;

                    /**
                     * 设置<p>Width of the background image as a percentage of the total subtitle width. Value range: 0-10000.</p>
                     * @param _backgroundPicWidthPercent <p>Width of the background image as a percentage of the total subtitle width. Value range: 0-10000.</p>
                     * 
                     */
                    void SetBackgroundPicWidthPercent(const int64_t& _backgroundPicWidthPercent);

                    /**
                     * 判断参数 BackgroundPicWidthPercent 是否已赋值
                     * @return BackgroundPicWidthPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicWidthPercentHasBeenSet() const;

                    /**
                     * 获取<p>Height of the background image as a percentage of the total subtitle height. Value range: 0-10000.</p>
                     * @return BackgroundPicHeightPercent <p>Height of the background image as a percentage of the total subtitle height. Value range: 0-10000.</p>
                     * 
                     */
                    int64_t GetBackgroundPicHeightPercent() const;

                    /**
                     * 设置<p>Height of the background image as a percentage of the total subtitle height. Value range: 0-10000.</p>
                     * @param _backgroundPicHeightPercent <p>Height of the background image as a percentage of the total subtitle height. Value range: 0-10000.</p>
                     * 
                     */
                    void SetBackgroundPicHeightPercent(const int64_t& _backgroundPicHeightPercent);

                    /**
                     * 判断参数 BackgroundPicHeightPercent 是否已赋值
                     * @return BackgroundPicHeightPercent 是否已赋值
                     * 
                     */
                    bool BackgroundPicHeightPercentHasBeenSet() const;

                    /**
                     * 获取<p>Distance from the text box to the left side as a percentage of the total video width. Value range: 0-10000.</p>
                     * @return TextBoxXPositionPercent <p>Distance from the text box to the left side as a percentage of the total video width. Value range: 0-10000.</p>
                     * 
                     */
                    int64_t GetTextBoxXPositionPercent() const;

                    /**
                     * 设置<p>Distance from the text box to the left side as a percentage of the total video width. Value range: 0-10000.</p>
                     * @param _textBoxXPositionPercent <p>Distance from the text box to the left side as a percentage of the total video width. Value range: 0-10000.</p>
                     * 
                     */
                    void SetTextBoxXPositionPercent(const int64_t& _textBoxXPositionPercent);

                    /**
                     * 判断参数 TextBoxXPositionPercent 是否已赋值
                     * @return TextBoxXPositionPercent 是否已赋值
                     * 
                     */
                    bool TextBoxXPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Distance from the text box to the bottom as a percentage of the total video height. Value range: 0-10000.</p>
                     * @return TextBoxYPositionPercent <p>Distance from the text box to the bottom as a percentage of the total video height. Value range: 0-10000.</p>
                     * 
                     */
                    int64_t GetTextBoxYPositionPercent() const;

                    /**
                     * 设置<p>Distance from the text box to the bottom as a percentage of the total video height. Value range: 0-10000.</p>
                     * @param _textBoxYPositionPercent <p>Distance from the text box to the bottom as a percentage of the total video height. Value range: 0-10000.</p>
                     * 
                     */
                    void SetTextBoxYPositionPercent(const int64_t& _textBoxYPositionPercent);

                    /**
                     * 判断参数 TextBoxYPositionPercent 是否已赋值
                     * @return TextBoxYPositionPercent 是否已赋值
                     * 
                     */
                    bool TextBoxYPositionPercentHasBeenSet() const;

                    /**
                     * 获取<p>Real-time voice translation voice id. For specific values, refer to the list of voice ids supported by Tencent Cloud TTS. 1 represents the same voice.</p>
                     * @return AudioTranslationVoiceType <p>Real-time voice translation voice id. For specific values, refer to the list of voice ids supported by Tencent Cloud TTS. 1 represents the same voice.</p>
                     * 
                     */
                    int64_t GetAudioTranslationVoiceType() const;

                    /**
                     * 设置<p>Real-time voice translation voice id. For specific values, refer to the list of voice ids supported by Tencent Cloud TTS. 1 represents the same voice.</p>
                     * @param _audioTranslationVoiceType <p>Real-time voice translation voice id. For specific values, refer to the list of voice ids supported by Tencent Cloud TTS. 1 represents the same voice.</p>
                     * 
                     */
                    void SetAudioTranslationVoiceType(const int64_t& _audioTranslationVoiceType);

                    /**
                     * 判断参数 AudioTranslationVoiceType 是否已赋值
                     * @return AudioTranslationVoiceType 是否已赋值
                     * 
                     */
                    bool AudioTranslationVoiceTypeHasBeenSet() const;

                    /**
                     * 获取<p>id of the bound moderation template</p><p>Default value: 0</p><p>The default value is 0, indicating that no moderation template is bound.</p>
                     * @return AuditConfId <p>id of the bound moderation template</p><p>Default value: 0</p><p>The default value is 0, indicating that no moderation template is bound.</p>
                     * 
                     */
                    int64_t GetAuditConfId() const;

                    /**
                     * 设置<p>id of the bound moderation template</p><p>Default value: 0</p><p>The default value is 0, indicating that no moderation template is bound.</p>
                     * @param _auditConfId <p>id of the bound moderation template</p><p>Default value: 0</p><p>The default value is 0, indicating that no moderation template is bound.</p>
                     * 
                     */
                    void SetAuditConfId(const int64_t& _auditConfId);

                    /**
                     * 判断参数 AuditConfId 是否已赋值
                     * @return AuditConfId 是否已赋值
                     * 
                     */
                    bool AuditConfIdHasBeenSet() const;

                    /**
                     * 获取<p>biztype of the bound moderation template</p>
                     * @return AudioTextBizType <p>biztype of the bound moderation template</p>
                     * 
                     */
                    std::string GetAudioTextBizType() const;

                    /**
                     * 设置<p>biztype of the bound moderation template</p>
                     * @param _audioTextBizType <p>biztype of the bound moderation template</p>
                     * 
                     */
                    void SetAudioTextBizType(const std::string& _audioTextBizType);

                    /**
                     * 判断参数 AudioTextBizType 是否已赋值
                     * @return AudioTextBizType 是否已赋值
                     * 
                     */
                    bool AudioTextBizTypeHasBeenSet() const;

                    /**
                     * 获取<p>Subtitle mode</p><p>Valid values:</p><ul><li>hardsub: embedded subtitles (hard subtitles, default)</li><li>softsub: sidecar subtitles (HLS + WebVTT)</li></ul><p>Default value: hardsub</p>
                     * @return Mode <p>Subtitle mode</p><p>Valid values:</p><ul><li>hardsub: embedded subtitles (hard subtitles, default)</li><li>softsub: sidecar subtitles (HLS + WebVTT)</li></ul><p>Default value: hardsub</p>
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置<p>Subtitle mode</p><p>Valid values:</p><ul><li>hardsub: embedded subtitles (hard subtitles, default)</li><li>softsub: sidecar subtitles (HLS + WebVTT)</li></ul><p>Default value: hardsub</p>
                     * @param _mode <p>Subtitle mode</p><p>Valid values:</p><ul><li>hardsub: embedded subtitles (hard subtitles, default)</li><li>softsub: sidecar subtitles (HLS + WebVTT)</li></ul><p>Default value: hardsub</p>
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取<p>Monolingual or bilingual option</p><p>Valid values:</p><ul><li>mono: monolingual subtitles</li><li>dual: bilingual subtitles</li></ul><p>Default value: mono</p>
                     * @return SubtitleLangType <p>Monolingual or bilingual option</p><p>Valid values:</p><ul><li>mono: monolingual subtitles</li><li>dual: bilingual subtitles</li></ul><p>Default value: mono</p>
                     * 
                     */
                    std::string GetSubtitleLangType() const;

                    /**
                     * 设置<p>Monolingual or bilingual option</p><p>Valid values:</p><ul><li>mono: monolingual subtitles</li><li>dual: bilingual subtitles</li></ul><p>Default value: mono</p>
                     * @param _subtitleLangType <p>Monolingual or bilingual option</p><p>Valid values:</p><ul><li>mono: monolingual subtitles</li><li>dual: bilingual subtitles</li></ul><p>Default value: mono</p>
                     * 
                     */
                    void SetSubtitleLangType(const std::string& _subtitleLangType);

                    /**
                     * 判断参数 SubtitleLangType 是否已赋值
                     * @return SubtitleLangType 是否已赋值
                     * 
                     */
                    bool SubtitleLangTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Template ID. This parameter is not required when calling CreateSubtitleTemplate.<br>This parameter is required when calling ModifySubtitleTemplate.</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>Template name. This parameter is required when calling CreateSubtitleTemplate. The prefix must be "subtitle", and the total name length must be 9–38 bytes.</p>
                     */
                    std::string m_templateName;
                    bool m_templateNameHasBeenSet;

                    /**
                     * <p>Subtitle description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Font.</p>
                     */
                    std::string m_font;
                    bool m_fontHasBeenSet;

                    /**
                     * <p>Font color.</p>
                     */
                    std::string m_fontColor;
                    bool m_fontColorHasBeenSet;

                    /**
                     * <p>Whether to display the background box. 0: No; 3: Yes.</p>
                     */
                    int64_t m_displayBackgroundBox;
                    bool m_displayBackgroundBoxHasBeenSet;

                    /**
                     * <p>Horizontal distance.</p>
                     */
                    int64_t m_xPositionPercent;
                    bool m_xPositionPercentHasBeenSet;

                    /**
                     * <p>Vertical distance.</p>
                     */
                    int64_t m_yPositionPercent;
                    bool m_yPositionPercentHasBeenSet;

                    /**
                     * <p>Maximum number of display lines.</p>
                     */
                    int64_t m_maxLines;
                    bool m_maxLinesHasBeenSet;

                    /**
                     * <p>Maximum number of characters per line.</p>
                     */
                    int64_t m_maxWordsPerLine;
                    bool m_maxWordsPerLineHasBeenSet;

                    /**
                     * <p>Preview content.</p>
                     */
                    std::string m_previewContent;
                    bool m_previewContentHasBeenSet;

                    /**
                     * <p>Preview window width.</p>
                     */
                    int64_t m_previewWindowWidth;
                    bool m_previewWindowWidthHasBeenSet;

                    /**
                     * <p>Preview window height.</p>
                     */
                    int64_t m_previewWindowHeight;
                    bool m_previewWindowHeightHasBeenSet;

                    /**
                     * <p>Background box color.</p>
                     */
                    int64_t m_backgroundBoxColor;
                    bool m_backgroundBoxColorHasBeenSet;

                    /**
                     * <p>Background box opacity. 0: Fully transparent; 100: Fully opaque.</p>
                     */
                    int64_t m_backgroundBoxAlpha;
                    bool m_backgroundBoxAlphaHasBeenSet;

                    /**
                     * <p>Language type of the audio/video source.<br>zh (Chinese), en (English), ja (Japanese), ko (Korean).</p>
                     */
                    std::string m_sourceLanguage;
                    bool m_sourceLanguageHasBeenSet;

                    /**
                     * <p>Target language.</p>
                     */
                    std::vector<std::string> m_targetLanguage;
                    bool m_targetLanguageHasBeenSet;

                    /**
                     * <p>int</p><p>Default value: 0</p><p>Mode. 0: Subtitles; 1: Subtitles + simultaneous interpretation.</p>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Font of translated subtitles.</p>
                     */
                    std::string m_translateSubtitleFont;
                    bool m_translateSubtitleFontHasBeenSet;

                    /**
                     * <p>Color of the translated font.</p>
                     */
                    int64_t m_translateSubtitleFontColor;
                    bool m_translateSubtitleFontColorHasBeenSet;

                    /**
                     * <p>Subtitle display effect. 1: Delayed steady display; 2: Real-time dynamic display.</p>
                     */
                    int64_t m_displayMode;
                    bool m_displayModeHasBeenSet;

                    /**
                     * <p>Subtitle delayed display time, in milliseconds. This parameter takes effect only when display_mode is 1.</p>
                     */
                    int64_t m_delayTimeMS;
                    bool m_delayTimeMSHasBeenSet;

                    /**
                     * <p>Hot word ID.</p>
                     */
                    int64_t m_hotWordsConfID;
                    bool m_hotWordsConfIDHasBeenSet;

                    /**
                     * <p>Terminology library id.</p>
                     */
                    int64_t m_termBaseConfID;
                    bool m_termBaseConfIDHasBeenSet;

                    /**
                     * <p>Subtitle background type. 1: Preset style; 2: Custom upload.</p>
                     */
                    int64_t m_backgroundType;
                    bool m_backgroundTypeHasBeenSet;

                    /**
                     * <p>Width of the text box as a percentage of the total video width. Value range: 0-100.</p>
                     */
                    int64_t m_textBoxWidthPercent;
                    bool m_textBoxWidthPercentHasBeenSet;

                    /**
                     * <p>url of the background image, which is the address after the image is uploaded to cos.</p>
                     */
                    std::string m_backgroudPicURL;
                    bool m_backgroudPicURLHasBeenSet;

                    /**
                     * <p>Distance from the background image to the leftmost side of the subtitle content as a percentage of the total video width. Value range: -10000 to 10000.</p>
                     */
                    int64_t m_backgroundPicXPositionPercent;
                    bool m_backgroundPicXPositionPercentHasBeenSet;

                    /**
                     * <p>Distance from the background image to the top-left corner of the subtitle content as a percentage of the total video height. Value range: -10000 to 10000.</p>
                     */
                    int64_t m_backgroundPicYPositionPercent;
                    bool m_backgroundPicYPositionPercentHasBeenSet;

                    /**
                     * <p>Width of the background image as a percentage of the total subtitle width. Value range: 0-10000.</p>
                     */
                    int64_t m_backgroundPicWidthPercent;
                    bool m_backgroundPicWidthPercentHasBeenSet;

                    /**
                     * <p>Height of the background image as a percentage of the total subtitle height. Value range: 0-10000.</p>
                     */
                    int64_t m_backgroundPicHeightPercent;
                    bool m_backgroundPicHeightPercentHasBeenSet;

                    /**
                     * <p>Distance from the text box to the left side as a percentage of the total video width. Value range: 0-10000.</p>
                     */
                    int64_t m_textBoxXPositionPercent;
                    bool m_textBoxXPositionPercentHasBeenSet;

                    /**
                     * <p>Distance from the text box to the bottom as a percentage of the total video height. Value range: 0-10000.</p>
                     */
                    int64_t m_textBoxYPositionPercent;
                    bool m_textBoxYPositionPercentHasBeenSet;

                    /**
                     * <p>Real-time voice translation voice id. For specific values, refer to the list of voice ids supported by Tencent Cloud TTS. 1 represents the same voice.</p>
                     */
                    int64_t m_audioTranslationVoiceType;
                    bool m_audioTranslationVoiceTypeHasBeenSet;

                    /**
                     * <p>id of the bound moderation template</p><p>Default value: 0</p><p>The default value is 0, indicating that no moderation template is bound.</p>
                     */
                    int64_t m_auditConfId;
                    bool m_auditConfIdHasBeenSet;

                    /**
                     * <p>biztype of the bound moderation template</p>
                     */
                    std::string m_audioTextBizType;
                    bool m_audioTextBizTypeHasBeenSet;

                    /**
                     * <p>Subtitle mode</p><p>Valid values:</p><ul><li>hardsub: embedded subtitles (hard subtitles, default)</li><li>softsub: sidecar subtitles (HLS + WebVTT)</li></ul><p>Default value: hardsub</p>
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * <p>Monolingual or bilingual option</p><p>Valid values:</p><ul><li>mono: monolingual subtitles</li><li>dual: bilingual subtitles</li></ul><p>Default value: mono</p>
                     */
                    std::string m_subtitleLangType;
                    bool m_subtitleLangTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_SUBTITLETEMPLATE_H_
