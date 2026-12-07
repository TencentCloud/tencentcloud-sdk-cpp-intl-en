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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONREQUEST_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/VideoDepthEstimationOutputConfig.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * VideoDepthEstimation request structure.
                */
                class VideoDepthEstimationRequest : public AbstractModel
                {
                public:
                    VideoDepthEstimationRequest();
                    ~VideoDepthEstimationRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activate VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * @return SubAppId <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activate VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activate VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * @param _subAppId <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activate VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取Input video URL. Required. Three forms are supported and automatically identified by prefix:
vod://{FileId} — References a VOD media asset under the current account. The media asset must exist and not be in a disabled state; otherwise, a parameter error will be reported. The source file is not affected.
http(s)://... — A publicly downloadable video URL, with a maximum length of 8182 characters.
data:{mime};base64,{payload} — Base64 inline media, suitable for small-sized materials. The maximum size after decoding is 20 MB, and the mime must be a video container type (such as video/mp4 or video/quicktime).
                     * @return Url Input video URL. Required. Three forms are supported and automatically identified by prefix:
vod://{FileId} — References a VOD media asset under the current account. The media asset must exist and not be in a disabled state; otherwise, a parameter error will be reported. The source file is not affected.
http(s)://... — A publicly downloadable video URL, with a maximum length of 8182 characters.
data:{mime};base64,{payload} — Base64 inline media, suitable for small-sized materials. The maximum size after decoding is 20 MB, and the mime must be a video container type (such as video/mp4 or video/quicktime).
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置Input video URL. Required. Three forms are supported and automatically identified by prefix:
vod://{FileId} — References a VOD media asset under the current account. The media asset must exist and not be in a disabled state; otherwise, a parameter error will be reported. The source file is not affected.
http(s)://... — A publicly downloadable video URL, with a maximum length of 8182 characters.
data:{mime};base64,{payload} — Base64 inline media, suitable for small-sized materials. The maximum size after decoding is 20 MB, and the mime must be a video container type (such as video/mp4 or video/quicktime).
                     * @param _url Input video URL. Required. Three forms are supported and automatically identified by prefix:
vod://{FileId} — References a VOD media asset under the current account. The media asset must exist and not be in a disabled state; otherwise, a parameter error will be reported. The source file is not affected.
http(s)://... — A publicly downloadable video URL, with a maximum length of 8182 characters.
data:{mime};base64,{payload} — Base64 inline media, suitable for small-sized materials. The maximum size after decoding is 20 MB, and the mime must be a video container type (such as video/mp4 or video/quicktime).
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
                     * 获取Output storage configuration. If not specified, temporary storage is used.
                     * @return OutputConfig Output storage configuration. If not specified, temporary storage is used.
                     * 
                     */
                    VideoDepthEstimationOutputConfig GetOutputConfig() const;

                    /**
                     * 设置Output storage configuration. If not specified, temporary storage is used.
                     * @param _outputConfig Output storage configuration. If not specified, temporary storage is used.
                     * 
                     */
                    void SetOutputConfig(const VideoDepthEstimationOutputConfig& _outputConfig);

                    /**
                     * 判断参数 OutputConfig 是否已赋值
                     * @return OutputConfig 是否已赋值
                     * 
                     */
                    bool OutputConfigHasBeenSet() const;

                    /**
                     * 获取Deduplication identifier. If a request with the same identifier was made within the last three days, the current request will return an error. The maximum length is 50 characters. If this parameter is not specified or is an empty string, no deduplication is performed.
                     * @return SessionId Deduplication identifier. If a request with the same identifier was made within the last three days, the current request will return an error. The maximum length is 50 characters. If this parameter is not specified or is an empty string, no deduplication is performed.
                     * 
                     */
                    std::string GetSessionId() const;

                    /**
                     * 设置Deduplication identifier. If a request with the same identifier was made within the last three days, the current request will return an error. The maximum length is 50 characters. If this parameter is not specified or is an empty string, no deduplication is performed.
                     * @param _sessionId Deduplication identifier. If a request with the same identifier was made within the last three days, the current request will return an error. The maximum length is 50 characters. If this parameter is not specified or is an empty string, no deduplication is performed.
                     * 
                     */
                    void SetSessionId(const std::string& _sessionId);

                    /**
                     * 判断参数 SessionId 是否已赋值
                     * @return SessionId 是否已赋值
                     * 
                     */
                    bool SessionIdHasBeenSet() const;

                    /**
                     * 获取Source context, used to pass through user request information. The task completion callback will return the value of this field. The maximum length is 1000 characters.
                     * @return SessionContext Source context, used to pass through user request information. The task completion callback will return the value of this field. The maximum length is 1000 characters.
                     * 
                     */
                    std::string GetSessionContext() const;

                    /**
                     * 设置Source context, used to pass through user request information. The task completion callback will return the value of this field. The maximum length is 1000 characters.
                     * @param _sessionContext Source context, used to pass through user request information. The task completion callback will return the value of this field. The maximum length is 1000 characters.
                     * 
                     */
                    void SetSessionContext(const std::string& _sessionContext);

                    /**
                     * 判断参数 SessionContext 是否已赋值
                     * @return SessionContext 是否已赋值
                     * 
                     */
                    bool SessionContextHasBeenSet() const;

                    /**
                     * 获取Task priority. A larger value indicates a higher priority. The value range is -10 to 10. If not specified, the default value is 0.
                     * @return TasksPriority Task priority. A larger value indicates a higher priority. The value range is -10 to 10. If not specified, the default value is 0.
                     * 
                     */
                    int64_t GetTasksPriority() const;

                    /**
                     * 设置Task priority. A larger value indicates a higher priority. The value range is -10 to 10. If not specified, the default value is 0.
                     * @param _tasksPriority Task priority. A larger value indicates a higher priority. The value range is -10 to 10. If not specified, the default value is 0.
                     * 
                     */
                    void SetTasksPriority(const int64_t& _tasksPriority);

                    /**
                     * 判断参数 TasksPriority 是否已赋值
                     * @return TasksPriority 是否已赋值
                     * 
                     */
                    bool TasksPriorityHasBeenSet() const;

                    /**
                     * 获取Reserved field for special use.
                     * @return ExtInfo Reserved field for special use.
                     * 
                     */
                    std::string GetExtInfo() const;

                    /**
                     * 设置Reserved field for special use.
                     * @param _extInfo Reserved field for special use.
                     * 
                     */
                    void SetExtInfo(const std::string& _extInfo);

                    /**
                     * 判断参数 ExtInfo 是否已赋值
                     * @return ExtInfo 是否已赋值
                     * 
                     */
                    bool ExtInfoHasBeenSet() const;

                private:

                    /**
                     * <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activate VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * Input video URL. Required. Three forms are supported and automatically identified by prefix:
vod://{FileId} — References a VOD media asset under the current account. The media asset must exist and not be in a disabled state; otherwise, a parameter error will be reported. The source file is not affected.
http(s)://... — A publicly downloadable video URL, with a maximum length of 8182 characters.
data:{mime};base64,{payload} — Base64 inline media, suitable for small-sized materials. The maximum size after decoding is 20 MB, and the mime must be a video container type (such as video/mp4 or video/quicktime).
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                    /**
                     * Output storage configuration. If not specified, temporary storage is used.
                     */
                    VideoDepthEstimationOutputConfig m_outputConfig;
                    bool m_outputConfigHasBeenSet;

                    /**
                     * Deduplication identifier. If a request with the same identifier was made within the last three days, the current request will return an error. The maximum length is 50 characters. If this parameter is not specified or is an empty string, no deduplication is performed.
                     */
                    std::string m_sessionId;
                    bool m_sessionIdHasBeenSet;

                    /**
                     * Source context, used to pass through user request information. The task completion callback will return the value of this field. The maximum length is 1000 characters.
                     */
                    std::string m_sessionContext;
                    bool m_sessionContextHasBeenSet;

                    /**
                     * Task priority. A larger value indicates a higher priority. The value range is -10 to 10. If not specified, the default value is 0.
                     */
                    int64_t m_tasksPriority;
                    bool m_tasksPriorityHasBeenSet;

                    /**
                     * Reserved field for special use.
                     */
                    std::string m_extInfo;
                    bool m_extInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONREQUEST_H_
