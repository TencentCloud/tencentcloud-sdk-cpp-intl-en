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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONOUTPUTCONFIG_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONOUTPUTCONFIG_H_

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
                * Output storage configuration for video depth estimation.
                */
                class VideoDepthEstimationOutputConfig : public AbstractModel
                {
                public:
                    VideoDepthEstimationOutputConfig();
                    ~VideoDepthEstimationOutputConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Storage mode. Valid values: Temporary (default, the output is stored temporarily for 7 days and no FileId is returned) and Permanent (the output is written to the media asset library of the current application and a FileId is returned).</p>
                     * @return StorageMode <p>Storage mode. Valid values: Temporary (default, the output is stored temporarily for 7 days and no FileId is returned) and Permanent (the output is written to the media asset library of the current application and a FileId is returned).</p>
                     * 
                     */
                    std::string GetStorageMode() const;

                    /**
                     * 设置<p>Storage mode. Valid values: Temporary (default, the output is stored temporarily for 7 days and no FileId is returned) and Permanent (the output is written to the media asset library of the current application and a FileId is returned).</p>
                     * @param _storageMode <p>Storage mode. Valid values: Temporary (default, the output is stored temporarily for 7 days and no FileId is returned) and Permanent (the output is written to the media asset library of the current application and a FileId is returned).</p>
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
                     * 获取<p>Name of the output media asset. This parameter takes effect only when StorageMode is Permanent. If not specified, the default value is depthVideoGenFile.</p>
                     * @return MediaName <p>Name of the output media asset. This parameter takes effect only when StorageMode is Permanent. If not specified, the default value is depthVideoGenFile.</p>
                     * 
                     */
                    std::string GetMediaName() const;

                    /**
                     * 设置<p>Name of the output media asset. This parameter takes effect only when StorageMode is Permanent. If not specified, the default value is depthVideoGenFile.</p>
                     * @param _mediaName <p>Name of the output media asset. This parameter takes effect only when StorageMode is Permanent. If not specified, the default value is depthVideoGenFile.</p>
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
                     * 获取<p>Expiration time of the output media asset, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>. This parameter takes effect only when StorageMode is Permanent. If not specified, the media asset never expires.</p>
                     * @return ExpireTime <p>Expiration time of the output media asset, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>. This parameter takes effect only when StorageMode is Permanent. If not specified, the media asset never expires.</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>Expiration time of the output media asset, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>. This parameter takes effect only when StorageMode is Permanent. If not specified, the media asset never expires.</p>
                     * @param _expireTime <p>Expiration time of the output media asset, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>. This parameter takes effect only when StorageMode is Permanent. If not specified, the media asset never expires.</p>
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
                     * 获取<p>Whether to retain the audio of the original video. By default, the audio is not retained.</p><p>Valid values:</p><ul><li>ON: Retain the audio</li><li>OFF: Do not retain the audio</li></ul>
                     * @return KeepAudio <p>Whether to retain the audio of the original video. By default, the audio is not retained.</p><p>Valid values:</p><ul><li>ON: Retain the audio</li><li>OFF: Do not retain the audio</li></ul>
                     * 
                     */
                    std::string GetKeepAudio() const;

                    /**
                     * 设置<p>Whether to retain the audio of the original video. By default, the audio is not retained.</p><p>Valid values:</p><ul><li>ON: Retain the audio</li><li>OFF: Do not retain the audio</li></ul>
                     * @param _keepAudio <p>Whether to retain the audio of the original video. By default, the audio is not retained.</p><p>Valid values:</p><ul><li>ON: Retain the audio</li><li>OFF: Do not retain the audio</li></ul>
                     * 
                     */
                    void SetKeepAudio(const std::string& _keepAudio);

                    /**
                     * 判断参数 KeepAudio 是否已赋值
                     * @return KeepAudio 是否已赋值
                     * 
                     */
                    bool KeepAudioHasBeenSet() const;

                private:

                    /**
                     * <p>Storage mode. Valid values: Temporary (default, the output is stored temporarily for 7 days and no FileId is returned) and Permanent (the output is written to the media asset library of the current application and a FileId is returned).</p>
                     */
                    std::string m_storageMode;
                    bool m_storageModeHasBeenSet;

                    /**
                     * <p>Name of the output media asset. This parameter takes effect only when StorageMode is Permanent. If not specified, the default value is depthVideoGenFile.</p>
                     */
                    std::string m_mediaName;
                    bool m_mediaNameHasBeenSet;

                    /**
                     * <p>Expiration time of the output media asset, in <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO date format</a>. This parameter takes effect only when StorageMode is Permanent. If not specified, the media asset never expires.</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>Whether to retain the audio of the original video. By default, the audio is not retained.</p><p>Valid values:</p><ul><li>ON: Retain the audio</li><li>OFF: Do not retain the audio</li></ul>
                     */
                    std::string m_keepAudio;
                    bool m_keepAudioHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_VIDEODEPTHESTIMATIONOUTPUTCONFIG_H_
