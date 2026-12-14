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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_COMPOSEMEDIAOUTPUT_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_COMPOSEMEDIAOUTPUT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/OutputVideoStream.h>
#include <tencentcloud/vod/v20180717/model/OutputAudioStream.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Information about the output media file.
                */
                class ComposeMediaOutput : public AbstractModel
                {
                public:
                    ComposeMediaOutput();
                    ~ComposeMediaOutput() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取File name, up to 64 characters.
                     * @return FileName File name, up to 64 characters.
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置File name, up to 64 characters.
                     * @param _fileName File name, up to 64 characters.
                     * 
                     */
                    void SetFileName(const std::string& _fileName);

                    /**
                     * 判断参数 FileName 是否已赋值
                     * @return FileName 是否已赋值
                     * 
                     */
                    bool FileNameHasBeenSet() const;

                    /**
                     * 获取Description, up to 128 characters.
                     * @return Description Description, up to 128 characters.
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置Description, up to 128 characters.
                     * @param _description Description, up to 128 characters.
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
                     * 获取Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, indicating other categories.</li>
                     * @return ClassId Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, indicating other categories.</li>
                     * 
                     */
                    int64_t GetClassId() const;

                    /**
                     * 设置Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, indicating other categories.</li>
                     * @param _classId Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, indicating other categories.</li>
                     * 
                     */
                    void SetClassId(const int64_t& _classId);

                    /**
                     * 判断参数 ClassId 是否已赋值
                     * @return ClassId 是否已赋值
                     * 
                     */
                    bool ClassIdHasBeenSet() const;

                    /**
                     * 获取Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in the ISO 8601 format. For more information, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @return ExpireTime Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in the ISO 8601 format. For more information, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in the ISO 8601 format. For more information, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @param _expireTime Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in the ISO 8601 format. For more information, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    void SetExpireTime(const std::string& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取Container format. Valid values: mp4 and mp3. mp3 is a pure audio file.
                     * @return Container Container format. Valid values: mp4 and mp3. mp3 is a pure audio file.
                     * 
                     */
                    std::string GetContainer() const;

                    /**
                     * 设置Container format. Valid values: mp4 and mp3. mp3 is a pure audio file.
                     * @param _container Container format. Valid values: mp4 and mp3. mp3 is a pure audio file.
                     * 
                     */
                    void SetContainer(const std::string& _container);

                    /**
                     * 判断参数 Container 是否已赋值
                     * @return Container 是否已赋值
                     * 
                     */
                    bool ContainerHasBeenSet() const;

                    /**
                     * 获取Information about the output video.
                     * @return VideoStream Information about the output video.
                     * 
                     */
                    OutputVideoStream GetVideoStream() const;

                    /**
                     * 设置Information about the output video.
                     * @param _videoStream Information about the output video.
                     * 
                     */
                    void SetVideoStream(const OutputVideoStream& _videoStream);

                    /**
                     * 判断参数 VideoStream 是否已赋值
                     * @return VideoStream 是否已赋值
                     * 
                     */
                    bool VideoStreamHasBeenSet() const;

                    /**
                     * 获取Information about the output audio.
                     * @return AudioStream Information about the output audio.
                     * 
                     */
                    OutputAudioStream GetAudioStream() const;

                    /**
                     * 设置Information about the output audio.
                     * @param _audioStream Information about the output audio.
                     * 
                     */
                    void SetAudioStream(const OutputAudioStream& _audioStream);

                    /**
                     * 判断参数 AudioStream 是否已赋值
                     * @return AudioStream 是否已赋值
                     * 
                     */
                    bool AudioStreamHasBeenSet() const;

                    /**
                     * 获取Indicates whether to remove video data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * @return RemoveVideo Indicates whether to remove video data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * 
                     */
                    int64_t GetRemoveVideo() const;

                    /**
                     * 设置Indicates whether to remove video data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * @param _removeVideo Indicates whether to remove video data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * 
                     */
                    void SetRemoveVideo(const int64_t& _removeVideo);

                    /**
                     * 判断参数 RemoveVideo 是否已赋值
                     * @return RemoveVideo 是否已赋值
                     * 
                     */
                    bool RemoveVideoHasBeenSet() const;

                    /**
                     * 获取Indicates whether to remove audio data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * @return RemoveAudio Indicates whether to remove audio data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * 
                     */
                    int64_t GetRemoveAudio() const;

                    /**
                     * 设置Indicates whether to remove audio data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * @param _removeAudio Indicates whether to remove audio data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     * 
                     */
                    void SetRemoveAudio(const int64_t& _removeAudio);

                    /**
                     * 判断参数 RemoveAudio 是否已赋值
                     * @return RemoveAudio 是否已赋值
                     * 
                     */
                    bool RemoveAudioHasBeenSet() const;

                private:

                    /**
                     * File name, up to 64 characters.
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                    /**
                     * Description, up to 128 characters.
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, indicating other categories.</li>
                     */
                    int64_t m_classId;
                    bool m_classIdHasBeenSet;

                    /**
                     * Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in the ISO 8601 format. For more information, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * Container format. Valid values: mp4 and mp3. mp3 is a pure audio file.
                     */
                    std::string m_container;
                    bool m_containerHasBeenSet;

                    /**
                     * Information about the output video.
                     */
                    OutputVideoStream m_videoStream;
                    bool m_videoStreamHasBeenSet;

                    /**
                     * Information about the output audio.
                     */
                    OutputAudioStream m_audioStream;
                    bool m_audioStreamHasBeenSet;

                    /**
                     * Indicates whether to remove video data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     */
                    int64_t m_removeVideo;
                    bool m_removeVideoHasBeenSet;

                    /**
                     * Indicates whether to remove audio data. Valid values:
<li>0: Keep</li>
<li>1: Remove</li>
Default value: 0.
                     */
                    int64_t m_removeAudio;
                    bool m_removeAudioHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_COMPOSEMEDIAOUTPUT_H_
