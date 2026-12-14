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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_SCENEAIGCVIDEOOUTPUTCONFIG_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_SCENEAIGCVIDEOOUTPUTCONFIG_H_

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
                * Output media file configuration for AIGC scenario-based video generation tasks.
                */
                class SceneAigcVideoOutputConfig : public AbstractModel
                {
                public:
                    SceneAigcVideoOutputConfig();
                    ~SceneAigcVideoOutputConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Storage mode. Valid values: <li>Permanent: Permanent storage. The generated image files will be stored in VOD, and the FileId can be obtained in the event notification.</li> <li>Temporary: Temporary storage. The generated image files will not be stored in VOD, and the temporary access URL can be obtained in the event notification.</li>
Default value: Temporary
                     * @return StorageMode Storage mode. Valid values: <li>Permanent: Permanent storage. The generated image files will be stored in VOD, and the FileId can be obtained in the event notification.</li> <li>Temporary: Temporary storage. The generated image files will not be stored in VOD, and the temporary access URL can be obtained in the event notification.</li>
Default value: Temporary
                     * 
                     */
                    std::string GetStorageMode() const;

                    /**
                     * 设置Storage mode. Valid values: <li>Permanent: Permanent storage. The generated image files will be stored in VOD, and the FileId can be obtained in the event notification.</li> <li>Temporary: Temporary storage. The generated image files will not be stored in VOD, and the temporary access URL can be obtained in the event notification.</li>
Default value: Temporary
                     * @param _storageMode Storage mode. Valid values: <li>Permanent: Permanent storage. The generated image files will be stored in VOD, and the FileId can be obtained in the event notification.</li> <li>Temporary: Temporary storage. The generated image files will not be stored in VOD, and the temporary access URL can be obtained in the event notification.</li>
Default value: Temporary
                     * 
                     */
                    void SetStorageMode(const std::string& _storageMode);

                    /**
                     * 判断参数 StorageMode 是否已赋值
                     * @return StorageMode 是否已赋值
                     * 
                     */
                    bool StorageModeHasBeenSet() const;

                    /**
                     * 获取Output file name, up to 64 characters. By default, the system generates the file name.
                     * @return MediaName Output file name, up to 64 characters. By default, the system generates the file name.
                     * 
                     */
                    std::string GetMediaName() const;

                    /**
                     * 设置Output file name, up to 64 characters. By default, the system generates the file name.
                     * @param _mediaName Output file name, up to 64 characters. By default, the system generates the file name.
                     * 
                     */
                    void SetMediaName(const std::string& _mediaName);

                    /**
                     * 判断参数 MediaName 是否已赋值
                     * @return MediaName 是否已赋值
                     * 
                     */
                    bool MediaNameHasBeenSet() const;

                    /**
                     * 获取Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, which indicates other categories.</li>
                     * @return ClassId Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, which indicates other categories.</li>
                     * 
                     */
                    int64_t GetClassId() const;

                    /**
                     * 设置Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, which indicates other categories.</li>
                     * @param _classId Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, which indicates other categories.</li>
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
                     * 获取Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The format follows the ISO 8601 standard. For details, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @return ExpireTime Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The format follows the ISO 8601 standard. For details, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The format follows the ISO 8601 standard. For details, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     * @param _expireTime Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The format follows the ISO 8601 standard. For details, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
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
                     * 获取Specifies the aspect ratio of the generated video. The input format is W:H. This parameter is only valid for the product image generation scenario. Valid values: 16:9 and 9:16.
                     * @return AspectRatio Specifies the aspect ratio of the generated video. The input format is W:H. This parameter is only valid for the product image generation scenario. Valid values: 16:9 and 9:16.
                     * 
                     */
                    std::string GetAspectRatio() const;

                    /**
                     * 设置Specifies the aspect ratio of the generated video. The input format is W:H. This parameter is only valid for the product image generation scenario. Valid values: 16:9 and 9:16.
                     * @param _aspectRatio Specifies the aspect ratio of the generated video. The input format is W:H. This parameter is only valid for the product image generation scenario. Valid values: 16:9 and 9:16.
                     * 
                     */
                    void SetAspectRatio(const std::string& _aspectRatio);

                    /**
                     * 判断参数 AspectRatio 是否已赋值
                     * @return AspectRatio 是否已赋值
                     * 
                     */
                    bool AspectRatioHasBeenSet() const;

                    /**
                     * 获取Duration of the generated video. Valid values: 4, 6, and 8 seconds.
                     * @return Duration Duration of the generated video. Valid values: 4, 6, and 8 seconds.
                     * 
                     */
                    double GetDuration() const;

                    /**
                     * 设置Duration of the generated video. Valid values: 4, 6, and 8 seconds.
                     * @param _duration Duration of the generated video. Valid values: 4, 6, and 8 seconds.
                     * 
                     */
                    void SetDuration(const double& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取<p>Resolution. This parameter is only valid for character scenarios. Valid values:</p><ul><li>When Model is character_scene_standard, 480P, 720P, 1080P, and 4K are supported.</li><li>When Model is character_scene_mini, 480P and 720P are supported.</li><li>When Model is character_scene_fast, 720P is supported.</li></ul>
                     * @return Resolution <p>Resolution. This parameter is only valid for character scenarios. Valid values:</p><ul><li>When Model is character_scene_standard, 480P, 720P, 1080P, and 4K are supported.</li><li>When Model is character_scene_mini, 480P and 720P are supported.</li><li>When Model is character_scene_fast, 720P is supported.</li></ul>
                     * 
                     */
                    std::string GetResolution() const;

                    /**
                     * 设置<p>Resolution. This parameter is only valid for character scenarios. Valid values:</p><ul><li>When Model is character_scene_standard, 480P, 720P, 1080P, and 4K are supported.</li><li>When Model is character_scene_mini, 480P and 720P are supported.</li><li>When Model is character_scene_fast, 720P is supported.</li></ul>
                     * @param _resolution <p>Resolution. This parameter is only valid for character scenarios. Valid values:</p><ul><li>When Model is character_scene_standard, 480P, 720P, 1080P, and 4K are supported.</li><li>When Model is character_scene_mini, 480P and 720P are supported.</li><li>When Model is character_scene_fast, 720P is supported.</li></ul>
                     * 
                     */
                    void SetResolution(const std::string& _resolution);

                    /**
                     * 判断参数 Resolution 是否已赋值
                     * @return Resolution 是否已赋值
                     * 
                     */
                    bool ResolutionHasBeenSet() const;

                private:

                    /**
                     * Storage mode. Valid values: <li>Permanent: Permanent storage. The generated image files will be stored in VOD, and the FileId can be obtained in the event notification.</li> <li>Temporary: Temporary storage. The generated image files will not be stored in VOD, and the temporary access URL can be obtained in the event notification.</li>
Default value: Temporary
                     */
                    std::string m_storageMode;
                    bool m_storageModeHasBeenSet;

                    /**
                     * Output file name, up to 64 characters. By default, the system generates the file name.
                     */
                    std::string m_mediaName;
                    bool m_mediaNameHasBeenSet;

                    /**
                     * Category ID, used for category management of media. You can create a category and obtain the category ID through the [Create Category](https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1) API.
<li>Default value: 0, which indicates other categories.</li>
                     */
                    int64_t m_classId;
                    bool m_classIdHasBeenSet;

                    /**
                     * Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The format follows the ISO 8601 standard. For details, see [ISO Date Format](https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I).
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * Specifies the aspect ratio of the generated video. The input format is W:H. This parameter is only valid for the product image generation scenario. Valid values: 16:9 and 9:16.
                     */
                    std::string m_aspectRatio;
                    bool m_aspectRatioHasBeenSet;

                    /**
                     * Duration of the generated video. Valid values: 4, 6, and 8 seconds.
                     */
                    double m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * <p>Resolution. This parameter is only valid for character scenarios. Valid values:</p><ul><li>When Model is character_scene_standard, 480P, 720P, 1080P, and 4K are supported.</li><li>When Model is character_scene_mini, 480P and 720P are supported.</li><li>When Model is character_scene_fast, 720P is supported.</li></ul>
                     */
                    std::string m_resolution;
                    bool m_resolutionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_SCENEAIGCVIDEOOUTPUTCONFIG_H_
