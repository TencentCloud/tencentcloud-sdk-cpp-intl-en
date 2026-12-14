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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_REDUCEMEDIABITRATEMEDIAPROCESSTASKRESULT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_REDUCEMEDIABITRATEMEDIAPROCESSTASKRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/ReduceMediaBitrateTranscodeResult.h>
#include <tencentcloud/vod/v20180717/model/ReduceMediaBitrateAdaptiveDynamicStreamingResult.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Result of the bitrate reduction task
                */
                class ReduceMediaBitrateMediaProcessTaskResult : public AbstractModel
                {
                public:
                    ReduceMediaBitrateMediaProcessTaskResult();
                    ~ReduceMediaBitrateMediaProcessTaskResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Task type. Valid values:
<li>Transcode: Transcoding</li>
<li>AdaptiveDynamicStreaming: Adaptive bitrate streaming</li>
                     * @return Type Task type. Valid values:
<li>Transcode: Transcoding</li>
<li>AdaptiveDynamicStreaming: Adaptive bitrate streaming</li>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Task type. Valid values:
<li>Transcode: Transcoding</li>
<li>AdaptiveDynamicStreaming: Adaptive bitrate streaming</li>
                     * @param _type Task type. Valid values:
<li>Transcode: Transcoding</li>
<li>AdaptiveDynamicStreaming: Adaptive bitrate streaming</li>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Query result of the video transcoding task in the bitrate reduction task. This parameter is valid only when the task type is Transcode.
                     * @return TranscodeTask Query result of the video transcoding task in the bitrate reduction task. This parameter is valid only when the task type is Transcode.
                     * 
                     */
                    ReduceMediaBitrateTranscodeResult GetTranscodeTask() const;

                    /**
                     * 设置Query result of the video transcoding task in the bitrate reduction task. This parameter is valid only when the task type is Transcode.
                     * @param _transcodeTask Query result of the video transcoding task in the bitrate reduction task. This parameter is valid only when the task type is Transcode.
                     * 
                     */
                    void SetTranscodeTask(const ReduceMediaBitrateTranscodeResult& _transcodeTask);

                    /**
                     * 判断参数 TranscodeTask 是否已赋值
                     * @return TranscodeTask 是否已赋值
                     * 
                     */
                    bool TranscodeTaskHasBeenSet() const;

                    /**
                     * 获取Query result of the adaptive bitrate streaming task in the bitrate reduction task. This parameter is valid only when the task type is AdaptiveDynamicStreaming.
                     * @return AdaptiveDynamicStreamingTask Query result of the adaptive bitrate streaming task in the bitrate reduction task. This parameter is valid only when the task type is AdaptiveDynamicStreaming.
                     * 
                     */
                    ReduceMediaBitrateAdaptiveDynamicStreamingResult GetAdaptiveDynamicStreamingTask() const;

                    /**
                     * 设置Query result of the adaptive bitrate streaming task in the bitrate reduction task. This parameter is valid only when the task type is AdaptiveDynamicStreaming.
                     * @param _adaptiveDynamicStreamingTask Query result of the adaptive bitrate streaming task in the bitrate reduction task. This parameter is valid only when the task type is AdaptiveDynamicStreaming.
                     * 
                     */
                    void SetAdaptiveDynamicStreamingTask(const ReduceMediaBitrateAdaptiveDynamicStreamingResult& _adaptiveDynamicStreamingTask);

                    /**
                     * 判断参数 AdaptiveDynamicStreamingTask 是否已赋值
                     * @return AdaptiveDynamicStreamingTask 是否已赋值
                     * 
                     */
                    bool AdaptiveDynamicStreamingTaskHasBeenSet() const;

                private:

                    /**
                     * Task type. Valid values:
<li>Transcode: Transcoding</li>
<li>AdaptiveDynamicStreaming: Adaptive bitrate streaming</li>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Query result of the video transcoding task in the bitrate reduction task. This parameter is valid only when the task type is Transcode.
                     */
                    ReduceMediaBitrateTranscodeResult m_transcodeTask;
                    bool m_transcodeTaskHasBeenSet;

                    /**
                     * Query result of the adaptive bitrate streaming task in the bitrate reduction task. This parameter is valid only when the task type is AdaptiveDynamicStreaming.
                     */
                    ReduceMediaBitrateAdaptiveDynamicStreamingResult m_adaptiveDynamicStreamingTask;
                    bool m_adaptiveDynamicStreamingTaskHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_REDUCEMEDIABITRATEMEDIAPROCESSTASKRESULT_H_
