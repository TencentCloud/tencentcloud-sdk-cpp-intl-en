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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGELISTITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGELISTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Local image list item
                */
                class LocalImageListItem : public AbstractModel
                {
                public:
                    LocalImageListItem();
                    ~LocalImageListItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Associated account appid.</p>
                     * @return AppID <p>Associated account appid.</p>
                     * 
                     */
                    uint64_t GetAppID() const;

                    /**
                     * 设置<p>Associated account appid.</p>
                     * @param _appID <p>Associated account appid.</p>
                     * 
                     */
                    void SetAppID(const uint64_t& _appID);

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取<p>Image ID.</p>
                     * @return ImageId <p>Image ID.</p>
                     * 
                     */
                    std::string GetImageId() const;

                    /**
                     * 设置<p>Image ID.</p>
                     * @param _imageId <p>Image ID.</p>
                     * 
                     */
                    void SetImageId(const std::string& _imageId);

                    /**
                     * 判断参数 ImageId 是否已赋值
                     * @return ImageId 是否已赋值
                     * 
                     */
                    bool ImageIdHasBeenSet() const;

                    /**
                     * 获取<p>Image name.</p>
                     * @return ImageName <p>Image name.</p>
                     * 
                     */
                    std::string GetImageName() const;

                    /**
                     * 设置<p>Image name.</p>
                     * @param _imageName <p>Image name.</p>
                     * 
                     */
                    void SetImageName(const std::string& _imageName);

                    /**
                     * 判断参数 ImageName 是否已赋值
                     * @return ImageName 是否已赋值
                     * 
                     */
                    bool ImageNameHasBeenSet() const;

                    /**
                     * 获取<p>Mirror version (tag), parsed from image_name by : and taking the last segment.</p>
                     * @return ImageVersion <p>Mirror version (tag), parsed from image_name by : and taking the last segment.</p>
                     * 
                     */
                    std::string GetImageVersion() const;

                    /**
                     * 设置<p>Mirror version (tag), parsed from image_name by : and taking the last segment.</p>
                     * @param _imageVersion <p>Mirror version (tag), parsed from image_name by : and taking the last segment.</p>
                     * 
                     */
                    void SetImageVersion(const std::string& _imageVersion);

                    /**
                     * 判断参数 ImageVersion 是否已赋值
                     * @return ImageVersion 是否已赋值
                     * 
                     */
                    bool ImageVersionHasBeenSet() const;

                    /**
                     * 获取<p>Number of associated containers.</p>
                     * @return ContainerCount <p>Number of associated containers.</p>
                     * 
                     */
                    uint64_t GetContainerCount() const;

                    /**
                     * 设置<p>Number of associated containers.</p>
                     * @param _containerCount <p>Number of associated containers.</p>
                     * 
                     */
                    void SetContainerCount(const uint64_t& _containerCount);

                    /**
                     * 判断参数 ContainerCount 是否已赋值
                     * @return ContainerCount 是否已赋值
                     * 
                     */
                    bool ContainerCountHasBeenSet() const;

                    /**
                     * 获取<p>Associated hosts.</p>
                     * @return HostCount <p>Associated hosts.</p>
                     * 
                     */
                    uint64_t GetHostCount() const;

                    /**
                     * 设置<p>Associated hosts.</p>
                     * @param _hostCount <p>Associated hosts.</p>
                     * 
                     */
                    void SetHostCount(const uint64_t& _hostCount);

                    /**
                     * 判断参数 HostCount 是否已赋值
                     * @return HostCount 是否已赋值
                     * 
                     */
                    bool HostCountHasBeenSet() const;

                    /**
                     * 获取<p>Latest synchronization time</p>
                     * @return UpdateTime <p>Latest synchronization time</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Latest synchronization time</p>
                     * @param _updateTime <p>Latest synchronization time</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Associated account nickname.</p>
                     * @return NickName <p>Associated account nickname.</p>
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置<p>Associated account nickname.</p>
                     * @param _nickName <p>Associated account nickname.</p>
                     * 
                     */
                    void SetNickName(const std::string& _nickName);

                    /**
                     * 判断参数 NickName 是否已赋值
                     * @return NickName 是否已赋值
                     * 
                     */
                    bool NickNameHasBeenSet() const;

                    /**
                     * 获取<p>Image size</p><p>Unit: byte</p>
                     * @return ImageSize <p>Image size</p><p>Unit: byte</p>
                     * 
                     */
                    uint64_t GetImageSize() const;

                    /**
                     * 设置<p>Image size</p><p>Unit: byte</p>
                     * @param _imageSize <p>Image size</p><p>Unit: byte</p>
                     * 
                     */
                    void SetImageSize(const uint64_t& _imageSize);

                    /**
                     * 判断参数 ImageSize 是否已赋值
                     * @return ImageSize 是否已赋值
                     * 
                     */
                    bool ImageSizeHasBeenSet() const;

                private:

                    /**
                     * <p>Associated account appid.</p>
                     */
                    uint64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * <p>Image ID.</p>
                     */
                    std::string m_imageId;
                    bool m_imageIdHasBeenSet;

                    /**
                     * <p>Image name.</p>
                     */
                    std::string m_imageName;
                    bool m_imageNameHasBeenSet;

                    /**
                     * <p>Mirror version (tag), parsed from image_name by : and taking the last segment.</p>
                     */
                    std::string m_imageVersion;
                    bool m_imageVersionHasBeenSet;

                    /**
                     * <p>Number of associated containers.</p>
                     */
                    uint64_t m_containerCount;
                    bool m_containerCountHasBeenSet;

                    /**
                     * <p>Associated hosts.</p>
                     */
                    uint64_t m_hostCount;
                    bool m_hostCountHasBeenSet;

                    /**
                     * <p>Latest synchronization time</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Associated account nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>Image size</p><p>Unit: byte</p>
                     */
                    uint64_t m_imageSize;
                    bool m_imageSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOCALIMAGELISTITEM_H_
