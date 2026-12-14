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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_MEDIACONTENTREVIEWPOLITICALSEGMENTITEM_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_MEDIACONTENTREVIEWPOLITICALSEGMENTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Suspect segments involving inappropriate information in audio/video moderation
                */
                class MediaContentReviewPoliticalSegmentItem : public AbstractModel
                {
                public:
                    MediaContentReviewPoliticalSegmentItem();
                    ~MediaContentReviewPoliticalSegmentItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Offset time of the start of the suspect segment, in seconds.
                     * @return StartTimeOffset Offset time of the start of the suspect segment, in seconds.
                     * 
                     */
                    double GetStartTimeOffset() const;

                    /**
                     * 设置Offset time of the start of the suspect segment, in seconds.
                     * @param _startTimeOffset Offset time of the start of the suspect segment, in seconds.
                     * 
                     */
                    void SetStartTimeOffset(const double& _startTimeOffset);

                    /**
                     * 判断参数 StartTimeOffset 是否已赋值
                     * @return StartTimeOffset 是否已赋值
                     * 
                     */
                    bool StartTimeOffsetHasBeenSet() const;

                    /**
                     * 获取Offset time of the end of the suspect segment, in seconds.
                     * @return EndTimeOffset Offset time of the end of the suspect segment, in seconds.
                     * 
                     */
                    double GetEndTimeOffset() const;

                    /**
                     * 设置Offset time of the end of the suspect segment, in seconds.
                     * @param _endTimeOffset Offset time of the end of the suspect segment, in seconds.
                     * 
                     */
                    void SetEndTimeOffset(const double& _endTimeOffset);

                    /**
                     * 判断参数 EndTimeOffset 是否已赋值
                     * @return EndTimeOffset 是否已赋值
                     * 
                     */
                    bool EndTimeOffsetHasBeenSet() const;

                    /**
                     * 获取Score of the suspect segment.
                     * @return Confidence Score of the suspect segment.
                     * 
                     */
                    double GetConfidence() const;

                    /**
                     * 设置Score of the suspect segment.
                     * @param _confidence Score of the suspect segment.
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
                     * 获取Suggested result for the suspect segment involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * @return Suggestion Suggested result for the suspect segment involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * 
                     */
                    std::string GetSuggestion() const;

                    /**
                     * 设置Suggested result for the suspect segment involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     * @param _suggestion Suggested result for the suspect segment involving inappropriate information. Valid values:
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
                     * 获取Name of the icon involving inappropriate information or violations.
                     * @return Name Name of the icon involving inappropriate information or violations.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Name of the icon involving inappropriate information or violations.
                     * @param _name Name of the icon involving inappropriate information or violations.
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取Result label for the suspect segment involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [task control parameters for frames involving inappropriate information](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violating icon.</li>
politician:
<li>nation_politician: National leader.</li>
<li>province_politician: Provincial or ministerial leader.</li>
<li>bureau_politician: Bureau-level leader.</li>
<li>county_politician: County-level leader.</li>
<li>rural_politician: Township-level leader.</li>
<li>sensitive_politician: Person related to violations.</li>
<li>foreign_politician: Foreign leader.</li>
entertainment:
<li>sensitive_entertainment: Entertainment celebrity related to violations.</li>
sport:
<li>sensitive_sport: Sports figure related to violations.</li>
entrepreneur:
<li>sensitive_entrepreneur: Business figure related to violations.</li>
scholar:
<li>sensitive_scholar: Education scholar related to violations.</li>
celebrity:
<li>sensitive_celebrity: Celebrity related to violations.</li>
<li>historical_celebrity: Historical celebrity.</li>
military:
<li>sensitive_military: Person related to violations.</li>
                     * @return Label Result label for the suspect segment involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [task control parameters for frames involving inappropriate information](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violating icon.</li>
politician:
<li>nation_politician: National leader.</li>
<li>province_politician: Provincial or ministerial leader.</li>
<li>bureau_politician: Bureau-level leader.</li>
<li>county_politician: County-level leader.</li>
<li>rural_politician: Township-level leader.</li>
<li>sensitive_politician: Person related to violations.</li>
<li>foreign_politician: Foreign leader.</li>
entertainment:
<li>sensitive_entertainment: Entertainment celebrity related to violations.</li>
sport:
<li>sensitive_sport: Sports figure related to violations.</li>
entrepreneur:
<li>sensitive_entrepreneur: Business figure related to violations.</li>
scholar:
<li>sensitive_scholar: Education scholar related to violations.</li>
celebrity:
<li>sensitive_celebrity: Celebrity related to violations.</li>
<li>historical_celebrity: Historical celebrity.</li>
military:
<li>sensitive_military: Person related to violations.</li>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置Result label for the suspect segment involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [task control parameters for frames involving inappropriate information](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violating icon.</li>
politician:
<li>nation_politician: National leader.</li>
<li>province_politician: Provincial or ministerial leader.</li>
<li>bureau_politician: Bureau-level leader.</li>
<li>county_politician: County-level leader.</li>
<li>rural_politician: Township-level leader.</li>
<li>sensitive_politician: Person related to violations.</li>
<li>foreign_politician: Foreign leader.</li>
entertainment:
<li>sensitive_entertainment: Entertainment celebrity related to violations.</li>
sport:
<li>sensitive_sport: Sports figure related to violations.</li>
entrepreneur:
<li>sensitive_entrepreneur: Business figure related to violations.</li>
scholar:
<li>sensitive_scholar: Education scholar related to violations.</li>
celebrity:
<li>sensitive_celebrity: Celebrity related to violations.</li>
<li>historical_celebrity: Historical celebrity.</li>
military:
<li>sensitive_military: Person related to violations.</li>
                     * @param _label Result label for the suspect segment involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [task control parameters for frames involving inappropriate information](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violating icon.</li>
politician:
<li>nation_politician: National leader.</li>
<li>province_politician: Provincial or ministerial leader.</li>
<li>bureau_politician: Bureau-level leader.</li>
<li>county_politician: County-level leader.</li>
<li>rural_politician: Township-level leader.</li>
<li>sensitive_politician: Person related to violations.</li>
<li>foreign_politician: Foreign leader.</li>
entertainment:
<li>sensitive_entertainment: Entertainment celebrity related to violations.</li>
sport:
<li>sensitive_sport: Sports figure related to violations.</li>
entrepreneur:
<li>sensitive_entrepreneur: Business figure related to violations.</li>
scholar:
<li>sensitive_scholar: Education scholar related to violations.</li>
celebrity:
<li>sensitive_celebrity: Celebrity related to violations.</li>
<li>historical_celebrity: Historical celebrity.</li>
military:
<li>sensitive_military: Person related to violations.</li>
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
                     * 获取URL of the suspicious image. (Images are not stored permanently.
 The image will be deleted after PicUrlExpireTime.)
                     * @return Url URL of the suspicious image. (Images are not stored permanently.
 The image will be deleted after PicUrlExpireTime.)
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置URL of the suspicious image. (Images are not stored permanently.
 The image will be deleted after PicUrlExpireTime.)
                     * @param _url URL of the suspicious image. (Images are not stored permanently.
 The image will be deleted after PicUrlExpireTime.)
                     * 
                     */
                    void SetUrl(const std::string& _url);

                    /**
                     * 判断参数 Url 是否已赋值
                     * @return Url 是否已赋值
                     * 
                     */
                    bool UrlHasBeenSet() const;

                    /**
                     * 获取Coordinates of the area where inappropriate information or violation icons appear, in pixels. [x1, y1, x2, y2] represents the coordinates of the upper-left corner and lower-right corner.
                     * @return AreaCoordSet Coordinates of the area where inappropriate information or violation icons appear, in pixels. [x1, y1, x2, y2] represents the coordinates of the upper-left corner and lower-right corner.
                     * 
                     */
                    std::vector<int64_t> GetAreaCoordSet() const;

                    /**
                     * 设置Coordinates of the area where inappropriate information or violation icons appear, in pixels. [x1, y1, x2, y2] represents the coordinates of the upper-left corner and lower-right corner.
                     * @param _areaCoordSet Coordinates of the area where inappropriate information or violation icons appear, in pixels. [x1, y1, x2, y2] represents the coordinates of the upper-left corner and lower-right corner.
                     * 
                     */
                    void SetAreaCoordSet(const std::vector<int64_t>& _areaCoordSet);

                    /**
                     * 判断参数 AreaCoordSet 是否已赋值
                     * @return AreaCoordSet 是否已赋值
                     * 
                     */
                    bool AreaCoordSetHasBeenSet() const;

                    /**
                     * 获取This field is deprecated. Use PicUrlExpireTime instead.
                     * @return PicUrlExpireTimeStamp This field is deprecated. Use PicUrlExpireTime instead.
                     * @deprecated
                     */
                    int64_t GetPicUrlExpireTimeStamp() const;

                    /**
                     * 设置This field is deprecated. Use PicUrlExpireTime instead.
                     * @param _picUrlExpireTimeStamp This field is deprecated. Use PicUrlExpireTime instead.
                     * @deprecated
                     */
                    void SetPicUrlExpireTimeStamp(const int64_t& _picUrlExpireTimeStamp);

                    /**
                     * 判断参数 PicUrlExpireTimeStamp 是否已赋值
                     * @return PicUrlExpireTimeStamp 是否已赋值
                     * @deprecated
                     */
                    bool PicUrlExpireTimeStampHasBeenSet() const;

                    /**
                     * 获取Expiration time of the suspicious image URL, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @return PicUrlExpireTime Expiration time of the suspicious image URL, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    std::string GetPicUrlExpireTime() const;

                    /**
                     * 设置Expiration time of the suspicious image URL, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @param _picUrlExpireTime Expiration time of the suspicious image URL, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    void SetPicUrlExpireTime(const std::string& _picUrlExpireTime);

                    /**
                     * 判断参数 PicUrlExpireTime 是否已赋值
                     * @return PicUrlExpireTime 是否已赋值
                     * 
                     */
                    bool PicUrlExpireTimeHasBeenSet() const;

                private:

                    /**
                     * Offset time of the start of the suspect segment, in seconds.
                     */
                    double m_startTimeOffset;
                    bool m_startTimeOffsetHasBeenSet;

                    /**
                     * Offset time of the end of the suspect segment, in seconds.
                     */
                    double m_endTimeOffset;
                    bool m_endTimeOffsetHasBeenSet;

                    /**
                     * Score of the suspect segment.
                     */
                    double m_confidence;
                    bool m_confidenceHasBeenSet;

                    /**
                     * Suggested result for the suspect segment involving inappropriate information. Valid values:
<li>pass.</li>
<li>review.</li>
<li>block.</li>
                     */
                    std::string m_suggestion;
                    bool m_suggestionHasBeenSet;

                    /**
                     * Name of the icon involving inappropriate information or violations.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Result label for the suspect segment involving inappropriate information. Mapping between the LabelSet parameter in the audio/video moderation template [task control parameters for frames involving inappropriate information](https://www.tencentcloud.com/document/api/266/31773?from_cn_redirect=1#PoliticalImgReviewTemplateInfo) and the valid values of this parameter:
violation_photo:
<li>violation_photo: Violating icon.</li>
politician:
<li>nation_politician: National leader.</li>
<li>province_politician: Provincial or ministerial leader.</li>
<li>bureau_politician: Bureau-level leader.</li>
<li>county_politician: County-level leader.</li>
<li>rural_politician: Township-level leader.</li>
<li>sensitive_politician: Person related to violations.</li>
<li>foreign_politician: Foreign leader.</li>
entertainment:
<li>sensitive_entertainment: Entertainment celebrity related to violations.</li>
sport:
<li>sensitive_sport: Sports figure related to violations.</li>
entrepreneur:
<li>sensitive_entrepreneur: Business figure related to violations.</li>
scholar:
<li>sensitive_scholar: Education scholar related to violations.</li>
celebrity:
<li>sensitive_celebrity: Celebrity related to violations.</li>
<li>historical_celebrity: Historical celebrity.</li>
military:
<li>sensitive_military: Person related to violations.</li>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * URL of the suspicious image. (Images are not stored permanently.
 The image will be deleted after PicUrlExpireTime.)
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                    /**
                     * Coordinates of the area where inappropriate information or violation icons appear, in pixels. [x1, y1, x2, y2] represents the coordinates of the upper-left corner and lower-right corner.
                     */
                    std::vector<int64_t> m_areaCoordSet;
                    bool m_areaCoordSetHasBeenSet;

                    /**
                     * This field is deprecated. Use PicUrlExpireTime instead.
                     */
                    int64_t m_picUrlExpireTimeStamp;
                    bool m_picUrlExpireTimeStampHasBeenSet;

                    /**
                     * Expiration time of the suspicious image URL, in [ISO date format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     */
                    std::string m_picUrlExpireTime;
                    bool m_picUrlExpireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_MEDIACONTENTREVIEWPOLITICALSEGMENTITEM_H_
