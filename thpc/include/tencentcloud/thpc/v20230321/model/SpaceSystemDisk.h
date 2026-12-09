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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_SPACESYSTEMDISK_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_SPACESYSTEMDISK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Workspace system disk configuration
                */
                class SpaceSystemDisk : public AbstractModel
                {
                public:
                    SpaceSystemDisk();
                    ~SpaceSystemDisk() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取System disk type. For restrictions on system disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <ul><li>LOCAL_BASIC: local disk</li><li>LOCAL_SSD: local SSD disk</li><li>CLOUD_BASIC: basic cloud disk</li><li>CLOUD_SSD: SSD cloud disk</li><li>CLOUD_PREMIUM: premium cloud disk</li><li>CLOUD_BSSD: general-purpose SSD cloud disk</li><li>CLOUD_HSSD: enhanced SSD cloud disk</li><li>CLOUD_TSSD: ultra-fast SSD cloud disk</li></ul>Default value: the disk type currently in stock.
                     * @return DiskType System disk type. For restrictions on system disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <ul><li>LOCAL_BASIC: local disk</li><li>LOCAL_SSD: local SSD disk</li><li>CLOUD_BASIC: basic cloud disk</li><li>CLOUD_SSD: SSD cloud disk</li><li>CLOUD_PREMIUM: premium cloud disk</li><li>CLOUD_BSSD: general-purpose SSD cloud disk</li><li>CLOUD_HSSD: enhanced SSD cloud disk</li><li>CLOUD_TSSD: ultra-fast SSD cloud disk</li></ul>Default value: the disk type currently in stock.
                     * 
                     */
                    std::string GetDiskType() const;

                    /**
                     * 设置System disk type. For restrictions on system disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <ul><li>LOCAL_BASIC: local disk</li><li>LOCAL_SSD: local SSD disk</li><li>CLOUD_BASIC: basic cloud disk</li><li>CLOUD_SSD: SSD cloud disk</li><li>CLOUD_PREMIUM: premium cloud disk</li><li>CLOUD_BSSD: general-purpose SSD cloud disk</li><li>CLOUD_HSSD: enhanced SSD cloud disk</li><li>CLOUD_TSSD: ultra-fast SSD cloud disk</li></ul>Default value: the disk type currently in stock.
                     * @param _diskType System disk type. For restrictions on system disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <ul><li>LOCAL_BASIC: local disk</li><li>LOCAL_SSD: local SSD disk</li><li>CLOUD_BASIC: basic cloud disk</li><li>CLOUD_SSD: SSD cloud disk</li><li>CLOUD_PREMIUM: premium cloud disk</li><li>CLOUD_BSSD: general-purpose SSD cloud disk</li><li>CLOUD_HSSD: enhanced SSD cloud disk</li><li>CLOUD_TSSD: ultra-fast SSD cloud disk</li></ul>Default value: the disk type currently in stock.
                     * 
                     */
                    void SetDiskType(const std::string& _diskType);

                    /**
                     * 判断参数 DiskType 是否已赋值
                     * @return DiskType 是否已赋值
                     * 
                     */
                    bool DiskTypeHasBeenSet() const;

                    /**
                     * 获取System disk size, in GB. Default value: 50.
                     * @return DiskSize System disk size, in GB. Default value: 50.
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置System disk size, in GB. Default value: 50.
                     * @param _diskSize System disk size, in GB. Default value: 50.
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                private:

                    /**
                     * System disk type. For restrictions on system disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <ul><li>LOCAL_BASIC: local disk</li><li>LOCAL_SSD: local SSD disk</li><li>CLOUD_BASIC: basic cloud disk</li><li>CLOUD_SSD: SSD cloud disk</li><li>CLOUD_PREMIUM: premium cloud disk</li><li>CLOUD_BSSD: general-purpose SSD cloud disk</li><li>CLOUD_HSSD: enhanced SSD cloud disk</li><li>CLOUD_TSSD: ultra-fast SSD cloud disk</li></ul>Default value: the disk type currently in stock.
                     */
                    std::string m_diskType;
                    bool m_diskTypeHasBeenSet;

                    /**
                     * System disk size, in GB. Default value: 50.
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_SPACESYSTEMDISK_H_
