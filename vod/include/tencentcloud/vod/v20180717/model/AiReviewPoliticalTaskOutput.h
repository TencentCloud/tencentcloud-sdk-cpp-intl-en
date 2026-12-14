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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIREVIEWPOLITICALTASKOUTPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIREVIEWPOLITICALTASKOUTPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/MediaContentReviewPoliticalSegmentItem.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Involves inappropriate information
                */
                class AiReviewPoliticalTaskOutput : public AbstractModel
                {
                public:
                    AiReviewPoliticalTaskOutput();
                    ~AiReviewPoliticalTaskOutput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Score for videos involving inappropriate information. The score ranges from 0 to 100.
                     * @return Confidence Score for videos involving inappropriate information. The score ranges from 0 to 100.
                     * 
                     */
                    double GetConfidence() const;

                    /**
                     * 设置Score for videos involving inappropriate information. The score ranges from 0 to 100.
                     * @param _confidence Score for videos involving inappropriate information. The score ranges from 0 to 100.
                     * 
                     */
                    void SetConfidence(const double& _confidence);

                    /**
                     * 判断参数 Confidence 是否已赋值
                     * @return Confidence 是否已赋值
                     * 
                     */
                    bool ConfidenceHasBeenSet() const;

                    /**
                     * 获取Suggestion for results involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * @return Suggestion Suggestion for results involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * 
                     */
                    std::string GetSuggestion() const;

                    /**
                     * 设置Suggestion for results involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * @param _suggestion Suggestion for results involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * 
                     */
                    void SetSuggestion(const std::string& _suggestion);

                    /**
                     * 判断参数 Suggestion 是否已赋值
                     * @return Suggestion 是否已赋值
                     * 
                     */
                    bool SuggestionHasBeenSet() const;

                    /**
                     * 获取Result label for videos involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [political image moderation task control parameters](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violation icon.</li>
Others (politician/entertainment/sport/entrepreneur/scholar/celebrity/military):
<li>politician: Related person.</li>
                     * @return Label Result label for videos involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [political image moderation task control parameters](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violation icon.</li>
Others (politician/entertainment/sport/entrepreneur/scholar/celebrity/military):
<li>politician: Related person.</li>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置Result label for videos involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [political image moderation task control parameters](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violation icon.</li>
Others (politician/entertainment/sport/entrepreneur/scholar/celebrity/military):
<li>politician: Related person.</li>
                     * @param _label Result label for videos involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [political image moderation task control parameters](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violation icon.</li>
Others (politician/entertainment/sport/entrepreneur/scholar/celebrity/military):
<li>politician: Related person.</li>
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取List of video segments suspected of involving inappropriate information.
<font color=red>Note</font>: This list displays only the first 100 elements at most. To get the complete result, obtain it from the file corresponding to SegmentSetFileUrl.
                     * @return SegmentSet List of video segments suspected of involving inappropriate information.
<font color=red>Note</font>: This list displays only the first 100 elements at most. To get the complete result, obtain it from the file corresponding to SegmentSetFileUrl.
                     * 
                     */
                    std::vector<MediaContentReviewPoliticalSegmentItem> GetSegmentSet() const;

                    /**
                     * 设置List of video segments suspected of involving inappropriate information.
<font color=red>Note</font>: This list displays only the first 100 elements at most. To get the complete result, obtain it from the file corresponding to SegmentSetFileUrl.
                     * @param _segmentSet List of video segments suspected of involving inappropriate information.
<font color=red>Note</font>: This list displays only the first 100 elements at most. To get the complete result, obtain it from the file corresponding to SegmentSetFileUrl.
                     * 
                     */
                    void SetSegmentSet(const std::vector<MediaContentReviewPoliticalSegmentItem>& _segmentSet);

                    /**
                     * 判断参数 SegmentSet 是否已赋值
                     * @return SegmentSet 是否已赋值
                     * 
                     */
                    bool SegmentSetHasBeenSet() const;

                    /**
                     * 获取URL of the file containing the list of video segments suspected of involving inappropriate information. The file content is in JSON format, and its data structure is the same as the SegmentSet field. (The file will not be stored permanently and will be deleted after the time specified by SegmentSetFileUrlExpireTime.)
                     * @return SegmentSetFileUrl URL of the file containing the list of video segments suspected of involving inappropriate information. The file content is in JSON format, and its data structure is the same as the SegmentSet field. (The file will not be stored permanently and will be deleted after the time specified by SegmentSetFileUrlExpireTime.)
                     * 
                     */
                    std::string GetSegmentSetFileUrl() const;

                    /**
                     * 设置URL of the file containing the list of video segments suspected of involving inappropriate information. The file content is in JSON format, and its data structure is the same as the SegmentSet field. (The file will not be stored permanently and will be deleted after the time specified by SegmentSetFileUrlExpireTime.)
                     * @param _segmentSetFileUrl URL of the file containing the list of video segments suspected of involving inappropriate information. The file content is in JSON format, and its data structure is the same as the SegmentSet field. (The file will not be stored permanently and will be deleted after the time specified by SegmentSetFileUrlExpireTime.)
                     * 
                     */
                    void SetSegmentSetFileUrl(const std::string& _segmentSetFileUrl);

                    /**
                     * 判断参数 SegmentSetFileUrl 是否已赋值
                     * @return SegmentSetFileUrl 是否已赋值
                     * 
                     */
                    bool SegmentSetFileUrlHasBeenSet() const;

                    /**
                     * 获取Expiration time of the URL of the file containing the list of video segments suspected of involving inappropriate information, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @return SegmentSetFileUrlExpireTime Expiration time of the URL of the file containing the list of video segments suspected of involving inappropriate information, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    std::string GetSegmentSetFileUrlExpireTime() const;

                    /**
                     * 设置Expiration time of the URL of the file containing the list of video segments suspected of involving inappropriate information, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @param _segmentSetFileUrlExpireTime Expiration time of the URL of the file containing the list of video segments suspected of involving inappropriate information, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    void SetSegmentSetFileUrlExpireTime(const std::string& _segmentSetFileUrlExpireTime);

                    /**
                     * 判断参数 SegmentSetFileUrlExpireTime 是否已赋值
                     * @return SegmentSetFileUrlExpireTime 是否已赋值
                     * 
                     */
                    bool SegmentSetFileUrlExpireTimeHasBeenSet() const;

                private:

                    /**
                     * Score for videos involving inappropriate information. The score ranges from 0 to 100.
                     */
                    double m_confidence;
                    bool m_confidenceHasBeenSet;

                    /**
                     * Suggestion for results involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     */
                    std::string m_suggestion;
                    bool m_suggestionHasBeenSet;

                    /**
                     * Result label for videos involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [political image moderation task control parameters](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violation icon.</li>
Others (politician/entertainment/sport/entrepreneur/scholar/celebrity/military):
<li>politician: Related person.</li>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * List of video segments suspected of involving inappropriate information.
<font color=red>Note</font>: This list displays only the first 100 elements at most. To get the complete result, obtain it from the file corresponding to SegmentSetFileUrl.
                     */
                    std::vector<MediaContentReviewPoliticalSegmentItem> m_segmentSet;
                    bool m_segmentSetHasBeenSet;

                    /**
                     * URL of the file containing the list of video segments suspected of involving inappropriate information. The file content is in JSON format, and its data structure is the same as the SegmentSet field. (The file will not be stored permanently and will be deleted after the time specified by SegmentSetFileUrlExpireTime.)
                     */
                    std::string m_segmentSetFileUrl;
                    bool m_segmentSetFileUrlHasBeenSet;

                    /**
                     * Expiration time of the URL of the file containing the list of video segments suspected of involving inappropriate information, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     */
                    std::string m_segmentSetFileUrlExpireTime;
                    bool m_segmentSetFileUrlExpireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIREVIEWPOLITICALTASKOUTPUT_H_
