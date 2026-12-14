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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_MEDIASOURCEDATA_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_MEDIASOURCEDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/LiveRecordInfo.h>
#include <tencentcloud/vod/v20180717/model/TrtcRecordInfo.h>
#include <tencentcloud/vod/v20180717/model/WebPageRecordInfo.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Source file information
                */
                class MediaSourceData : public AbstractModel
                {
                public:
                    MediaSourceData();
                    ~MediaSourceData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Source type of the media file:
<li>Record: From recording, such as live recording and live time-shift recording.</li>
<li>Upload: From upload, such as pull-based upload, server-side upload, and client UGC upload.</li>
<li>VideoProcessing: From video processing, such as video concatenation and video clipping.</li>
<li>TrtcRecord: From TRTC companion recording.</li>
<li>WebPageRecord: From panoramic recording.</li>
<li>Unknown: Unknown source.</li>
                     * @return SourceType Source type of the media file:
<li>Record: From recording, such as live recording and live time-shift recording.</li>
<li>Upload: From upload, such as pull-based upload, server-side upload, and client UGC upload.</li>
<li>VideoProcessing: From video processing, such as video concatenation and video clipping.</li>
<li>TrtcRecord: From TRTC companion recording.</li>
<li>WebPageRecord: From panoramic recording.</li>
<li>Unknown: Unknown source.</li>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置Source type of the media file:
<li>Record: From recording, such as live recording and live time-shift recording.</li>
<li>Upload: From upload, such as pull-based upload, server-side upload, and client UGC upload.</li>
<li>VideoProcessing: From video processing, such as video concatenation and video clipping.</li>
<li>TrtcRecord: From TRTC companion recording.</li>
<li>WebPageRecord: From panoramic recording.</li>
<li>Unknown: Unknown source.</li>
                     * @param _sourceType Source type of the media file:
<li>Record: From recording, such as live recording and live time-shift recording.</li>
<li>Upload: From upload, such as pull-based upload, server-side upload, and client UGC upload.</li>
<li>VideoProcessing: From video processing, such as video concatenation and video clipping.</li>
<li>TrtcRecord: From TRTC companion recording.</li>
<li>WebPageRecord: From panoramic recording.</li>
<li>Unknown: Unknown source.</li>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取Field passed through when the user creates the file.
                     * @return SourceContext Field passed through when the user creates the file.
                     * 
                     */
                    std::string GetSourceContext() const;

                    /**
                     * 设置Field passed through when the user creates the file.
                     * @param _sourceContext Field passed through when the user creates the file.
                     * 
                     */
                    void SetSourceContext(const std::string& _sourceContext);

                    /**
                     * 判断参数 SourceContext 是否已赋值
                     * @return SourceContext 是否已赋值
                     * 
                     */
                    bool SourceContextHasBeenSet() const;

                    /**
                     * 获取Live recording information. This parameter is valid only when the file source is Record.
                     * @return LiveRecordInfo Live recording information. This parameter is valid only when the file source is Record.
                     * 
                     */
                    LiveRecordInfo GetLiveRecordInfo() const;

                    /**
                     * 设置Live recording information. This parameter is valid only when the file source is Record.
                     * @param _liveRecordInfo Live recording information. This parameter is valid only when the file source is Record.
                     * 
                     */
                    void SetLiveRecordInfo(const LiveRecordInfo& _liveRecordInfo);

                    /**
                     * 判断参数 LiveRecordInfo 是否已赋值
                     * @return LiveRecordInfo 是否已赋值
                     * 
                     */
                    bool LiveRecordInfoHasBeenSet() const;

                    /**
                     * 获取TRTC companion recording information. This parameter is valid only when the file source is TrtcRecord.
                     * @return TrtcRecordInfo TRTC companion recording information. This parameter is valid only when the file source is TrtcRecord.
                     * 
                     */
                    TrtcRecordInfo GetTrtcRecordInfo() const;

                    /**
                     * 设置TRTC companion recording information. This parameter is valid only when the file source is TrtcRecord.
                     * @param _trtcRecordInfo TRTC companion recording information. This parameter is valid only when the file source is TrtcRecord.
                     * 
                     */
                    void SetTrtcRecordInfo(const TrtcRecordInfo& _trtcRecordInfo);

                    /**
                     * 判断参数 TrtcRecordInfo 是否已赋值
                     * @return TrtcRecordInfo 是否已赋值
                     * 
                     */
                    bool TrtcRecordInfoHasBeenSet() const;

                    /**
                     * 获取Panoramic recording information. This parameter is valid only when the file source is WebPageRecord.
                     * @return WebPageRecordInfo Panoramic recording information. This parameter is valid only when the file source is WebPageRecord.
                     * 
                     */
                    WebPageRecordInfo GetWebPageRecordInfo() const;

                    /**
                     * 设置Panoramic recording information. This parameter is valid only when the file source is WebPageRecord.
                     * @param _webPageRecordInfo Panoramic recording information. This parameter is valid only when the file source is WebPageRecord.
                     * 
                     */
                    void SetWebPageRecordInfo(const WebPageRecordInfo& _webPageRecordInfo);

                    /**
                     * 判断参数 WebPageRecordInfo 是否已赋值
                     * @return WebPageRecordInfo 是否已赋值
                     * 
                     */
                    bool WebPageRecordInfoHasBeenSet() const;

                private:

                    /**
                     * Source type of the media file:
<li>Record: From recording, such as live recording and live time-shift recording.</li>
<li>Upload: From upload, such as pull-based upload, server-side upload, and client UGC upload.</li>
<li>VideoProcessing: From video processing, such as video concatenation and video clipping.</li>
<li>TrtcRecord: From TRTC companion recording.</li>
<li>WebPageRecord: From panoramic recording.</li>
<li>Unknown: Unknown source.</li>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * Field passed through when the user creates the file.
                     */
                    std::string m_sourceContext;
                    bool m_sourceContextHasBeenSet;

                    /**
                     * Live recording information. This parameter is valid only when the file source is Record.
                     */
                    LiveRecordInfo m_liveRecordInfo;
                    bool m_liveRecordInfoHasBeenSet;

                    /**
                     * TRTC companion recording information. This parameter is valid only when the file source is TrtcRecord.
                     */
                    TrtcRecordInfo m_trtcRecordInfo;
                    bool m_trtcRecordInfoHasBeenSet;

                    /**
                     * Panoramic recording information. This parameter is valid only when the file source is WebPageRecord.
                     */
                    WebPageRecordInfo m_webPageRecordInfo;
                    bool m_webPageRecordInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_MEDIASOURCEDATA_H_
