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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_AIGCAUDIOTASKOUTPUTFILEINFO_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_AIGCAUDIOTASKOUTPUTFILEINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/MediaMetaData.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Output file information of the AIGC sound effect generation task.
                */
                class AigcAudioTaskOutputFileInfo : public AbstractModel
                {
                public:
                    AigcAudioTaskOutputFileInfo();
                    ~AigcAudioTaskOutputFileInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Storage mode. Valid values: <li>Permanent: Permanent storage;</li> <li>Temporary: Temporary storage;</li><br>Default value: Temporary</p>
                     * @return StorageMode <p>Storage mode. Valid values: <li>Permanent: Permanent storage;</li> <li>Temporary: Temporary storage;</li><br>Default value: Temporary</p>
                     * 
                     */
                    std::string GetStorageMode() const;

                    /**
                     * 设置<p>Storage mode. Valid values: <li>Permanent: Permanent storage;</li> <li>Temporary: Temporary storage;</li><br>Default value: Temporary</p>
                     * @param _storageMode <p>Storage mode. Valid values: <li>Permanent: Permanent storage;</li> <li>Temporary: Temporary storage;</li><br>Default value: Temporary</p>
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
                     * 获取<p>Output file name, up to 64 characters. If not specified, the system generates a file name. This parameter is valid only when StorageMode is Permanent.</p>
                     * @return MediaName <p>Output file name, up to 64 characters. If not specified, the system generates a file name. This parameter is valid only when StorageMode is Permanent.</p>
                     * 
                     */
                    std::string GetMediaName() const;

                    /**
                     * 设置<p>Output file name, up to 64 characters. If not specified, the system generates a file name. This parameter is valid only when StorageMode is Permanent.</p>
                     * @param _mediaName <p>Output file name, up to 64 characters. If not specified, the system generates a file name. This parameter is valid only when StorageMode is Permanent.</p>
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
                     * 获取<p>Category ID, used for category management of media. You can create a category and obtain the category ID through the <a href="https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1">Create Category</a> API. This parameter is valid only when StorageMode is Permanent.</p>
                     * @return ClassId <p>Category ID, used for category management of media. You can create a category and obtain the category ID through the <a href="https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1">Create Category</a> API. This parameter is valid only when StorageMode is Permanent.</p>
                     * 
                     */
                    int64_t GetClassId() const;

                    /**
                     * 设置<p>Category ID, used for category management of media. You can create a category and obtain the category ID through the <a href="https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1">Create Category</a> API. This parameter is valid only when StorageMode is Permanent.</p>
                     * @param _classId <p>Category ID, used for category management of media. You can create a category and obtain the category ID through the <a href="https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1">Create Category</a> API. This parameter is valid only when StorageMode is Permanent.</p>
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
                     * 获取<p>Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in ISO 8601 format. For details, see <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO Date Format</a>.</p>
                     * @return ExpireTime <p>Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in ISO 8601 format. For details, see <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO Date Format</a>.</p>
                     * 
                     */
                    std::string GetExpireTime() const;

                    /**
                     * 设置<p>Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in ISO 8601 format. For details, see <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO Date Format</a>.</p>
                     * @param _expireTime <p>Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in ISO 8601 format. For details, see <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO Date Format</a>.</p>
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
                     * 获取<p>File type, such as mp4 and flv.</p>
                     * @return FileType <p>File type, such as mp4 and flv.</p>
                     * 
                     */
                    std::string GetFileType() const;

                    /**
                     * 设置<p>File type, such as mp4 and flv.</p>
                     * @param _fileType <p>File type, such as mp4 and flv.</p>
                     * 
                     */
                    void SetFileType(const std::string& _fileType);

                    /**
                     * 判断参数 FileType 是否已赋值
                     * @return FileType 是否已赋值
                     * 
                     */
                    bool FileTypeHasBeenSet() const;

                    /**
                     * 获取<p>Playback URL of the media file.</p>
                     * @return FileUrl <p>Playback URL of the media file.</p>
                     * 
                     */
                    std::string GetFileUrl() const;

                    /**
                     * 设置<p>Playback URL of the media file.</p>
                     * @param _fileUrl <p>Playback URL of the media file.</p>
                     * 
                     */
                    void SetFileUrl(const std::string& _fileUrl);

                    /**
                     * 判断参数 FileUrl 是否已赋值
                     * @return FileUrl 是否已赋值
                     * 
                     */
                    bool FileUrlHasBeenSet() const;

                    /**
                     * 获取<p>Media file ID. This parameter is valid only when StorageMode is Permanent.</p>
                     * @return FileId <p>Media file ID. This parameter is valid only when StorageMode is Permanent.</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>Media file ID. This parameter is valid only when StorageMode is Permanent.</p>
                     * @param _fileId <p>Media file ID. This parameter is valid only when StorageMode is Permanent.</p>
                     * 
                     */
                    void SetFileId(const std::string& _fileId);

                    /**
                     * 判断参数 FileId 是否已赋值
                     * @return FileId 是否已赋值
                     * 
                     */
                    bool FileIdHasBeenSet() const;

                    /**
                     * 获取<p>Metadata of the output audio.</p>
                     * @return MetaData <p>Metadata of the output audio.</p>
                     * 
                     */
                    MediaMetaData GetMetaData() const;

                    /**
                     * 设置<p>Metadata of the output audio.</p>
                     * @param _metaData <p>Metadata of the output audio.</p>
                     * 
                     */
                    void SetMetaData(const MediaMetaData& _metaData);

                    /**
                     * 判断参数 MetaData 是否已赋值
                     * @return MetaData 是否已赋值
                     * 
                     */
                    bool MetaDataHasBeenSet() const;

                    /**
                     * 获取<p>Duration</p><p>Unit: Seconds</p>
                     * @return Duration <p>Duration</p><p>Unit: Seconds</p>
                     * 
                     */
                    double GetDuration() const;

                    /**
                     * 设置<p>Duration</p><p>Unit: Seconds</p>
                     * @param _duration <p>Duration</p><p>Unit: Seconds</p>
                     * 
                     */
                    void SetDuration(const double& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                private:

                    /**
                     * <p>Storage mode. Valid values: <li>Permanent: Permanent storage;</li> <li>Temporary: Temporary storage;</li><br>Default value: Temporary</p>
                     */
                    std::string m_storageMode;
                    bool m_storageModeHasBeenSet;

                    /**
                     * <p>Output file name, up to 64 characters. If not specified, the system generates a file name. This parameter is valid only when StorageMode is Permanent.</p>
                     */
                    std::string m_mediaName;
                    bool m_mediaNameHasBeenSet;

                    /**
                     * <p>Category ID, used for category management of media. You can create a category and obtain the category ID through the <a href="https://www.tencentcloud.com/document/product/266/7812?from_cn_redirect=1">Create Category</a> API. This parameter is valid only when StorageMode is Permanent.</p>
                     */
                    int64_t m_classId;
                    bool m_classIdHasBeenSet;

                    /**
                     * <p>Expiration time of the output file. The file will be deleted after the expiration time. By default, the file never expires. The time is in ISO 8601 format. For details, see <a href="https://www.tencentcloud.com/document/product/266/11732?from_cn_redirect=1#I">ISO Date Format</a>.</p>
                     */
                    std::string m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>File type, such as mp4 and flv.</p>
                     */
                    std::string m_fileType;
                    bool m_fileTypeHasBeenSet;

                    /**
                     * <p>Playback URL of the media file.</p>
                     */
                    std::string m_fileUrl;
                    bool m_fileUrlHasBeenSet;

                    /**
                     * <p>Media file ID. This parameter is valid only when StorageMode is Permanent.</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                    /**
                     * <p>Metadata of the output audio.</p>
                     */
                    MediaMetaData m_metaData;
                    bool m_metaDataHasBeenSet;

                    /**
                     * <p>Duration</p><p>Unit: Seconds</p>
                     */
                    double m_duration;
                    bool m_durationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_AIGCAUDIOTASKOUTPUTFILEINFO_H_
