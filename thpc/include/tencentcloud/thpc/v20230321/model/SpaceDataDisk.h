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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_SPACEDATADISK_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_SPACEDATADISK_H_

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
                * Workspace data disk configuration
                */
                class SpaceDataDisk : public AbstractModel
                {
                public:
                    SpaceDataDisk();
                    ~SpaceDataDisk() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Data disk type. For restrictions on data disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <br />
<li>
  LOCAL_BASIC: local disk<br />
  <li>
    LOCAL_SSD: local SSD disk<br />
    <li>
      LOCAL_NVME: local NVME disk, which is strongly associated with InstanceType and cannot be specified<br />
      <li>
        LOCAL_PRO: local HDD disk, which is strongly associated with InstanceType and cannot be specified<br />
        <li>
          CLOUD_BASIC: basic cloud disk<br />
          <li>
            CLOUD_PREMIUM: premium cloud disk<br />
            <li>
              CLOUD_SSD: SSD cloud disk<br />
              <li>
                CLOUD_HSSD: enhanced SSD cloud disk<br />
                <li>
                  CLOUD_TSSD: ultra-fast SSD cloud disk<br />
                  <li>
                    CLOUD_BSSD: general-purpose SSD cloud disk<br /><br />Default value: LOCAL_BASIC.<br /><br />This parameter is invalid for the `ResizeInstanceDisk` API.
                  </li>
                </li>
              </li>
            </li>
          </li>
        </li>
      </li>
    </li>
  </li>
</li>
                     * @return DiskType Data disk type. For restrictions on data disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <br />
<li>
  LOCAL_BASIC: local disk<br />
  <li>
    LOCAL_SSD: local SSD disk<br />
    <li>
      LOCAL_NVME: local NVME disk, which is strongly associated with InstanceType and cannot be specified<br />
      <li>
        LOCAL_PRO: local HDD disk, which is strongly associated with InstanceType and cannot be specified<br />
        <li>
          CLOUD_BASIC: basic cloud disk<br />
          <li>
            CLOUD_PREMIUM: premium cloud disk<br />
            <li>
              CLOUD_SSD: SSD cloud disk<br />
              <li>
                CLOUD_HSSD: enhanced SSD cloud disk<br />
                <li>
                  CLOUD_TSSD: ultra-fast SSD cloud disk<br />
                  <li>
                    CLOUD_BSSD: general-purpose SSD cloud disk<br /><br />Default value: LOCAL_BASIC.<br /><br />This parameter is invalid for the `ResizeInstanceDisk` API.
                  </li>
                </li>
              </li>
            </li>
          </li>
        </li>
      </li>
    </li>
  </li>
</li>
                     * 
                     */
                    std::string GetDiskType() const;

                    /**
                     * 设置Data disk type. For restrictions on data disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <br />
<li>
  LOCAL_BASIC: local disk<br />
  <li>
    LOCAL_SSD: local SSD disk<br />
    <li>
      LOCAL_NVME: local NVME disk, which is strongly associated with InstanceType and cannot be specified<br />
      <li>
        LOCAL_PRO: local HDD disk, which is strongly associated with InstanceType and cannot be specified<br />
        <li>
          CLOUD_BASIC: basic cloud disk<br />
          <li>
            CLOUD_PREMIUM: premium cloud disk<br />
            <li>
              CLOUD_SSD: SSD cloud disk<br />
              <li>
                CLOUD_HSSD: enhanced SSD cloud disk<br />
                <li>
                  CLOUD_TSSD: ultra-fast SSD cloud disk<br />
                  <li>
                    CLOUD_BSSD: general-purpose SSD cloud disk<br /><br />Default value: LOCAL_BASIC.<br /><br />This parameter is invalid for the `ResizeInstanceDisk` API.
                  </li>
                </li>
              </li>
            </li>
          </li>
        </li>
      </li>
    </li>
  </li>
</li>
                     * @param _diskType Data disk type. For restrictions on data disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <br />
<li>
  LOCAL_BASIC: local disk<br />
  <li>
    LOCAL_SSD: local SSD disk<br />
    <li>
      LOCAL_NVME: local NVME disk, which is strongly associated with InstanceType and cannot be specified<br />
      <li>
        LOCAL_PRO: local HDD disk, which is strongly associated with InstanceType and cannot be specified<br />
        <li>
          CLOUD_BASIC: basic cloud disk<br />
          <li>
            CLOUD_PREMIUM: premium cloud disk<br />
            <li>
              CLOUD_SSD: SSD cloud disk<br />
              <li>
                CLOUD_HSSD: enhanced SSD cloud disk<br />
                <li>
                  CLOUD_TSSD: ultra-fast SSD cloud disk<br />
                  <li>
                    CLOUD_BSSD: general-purpose SSD cloud disk<br /><br />Default value: LOCAL_BASIC.<br /><br />This parameter is invalid for the `ResizeInstanceDisk` API.
                  </li>
                </li>
              </li>
            </li>
          </li>
        </li>
      </li>
    </li>
  </li>
</li>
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
                     * 获取Data disk
                     * @return DiskId Data disk
                     * 
                     */
                    std::string GetDiskId() const;

                    /**
                     * 设置Data disk
                     * @param _diskId Data disk
                     * 
                     */
                    void SetDiskId(const std::string& _diskId);

                    /**
                     * 判断参数 DiskId 是否已赋值
                     * @return DiskId 是否已赋值
                     * 
                     */
                    bool DiskIdHasBeenSet() const;

                    /**
                     * 获取Data disk size, in the unit of GB. The minimum adjustment step is 10 GB. The value range varies by data disk type. For specific limits, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). The default value is 0, indicating that no data disk is purchased. For more limits, see the product documentation.
                     * @return DiskSize Data disk size, in the unit of GB. The minimum adjustment step is 10 GB. The value range varies by data disk type. For specific limits, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). The default value is 0, indicating that no data disk is purchased. For more limits, see the product documentation.
                     * 
                     */
                    int64_t GetDiskSize() const;

                    /**
                     * 设置Data disk size, in the unit of GB. The minimum adjustment step is 10 GB. The value range varies by data disk type. For specific limits, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). The default value is 0, indicating that no data disk is purchased. For more limits, see the product documentation.
                     * @param _diskSize Data disk size, in the unit of GB. The minimum adjustment step is 10 GB. The value range varies by data disk type. For specific limits, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). The default value is 0, indicating that no data disk is purchased. For more limits, see the product documentation.
                     * 
                     */
                    void SetDiskSize(const int64_t& _diskSize);

                    /**
                     * 判断参数 DiskSize 是否已赋值
                     * @return DiskSize 是否已赋值
                     * 
                     */
                    bool DiskSizeHasBeenSet() const;

                    /**
                     * 获取Indicates whether the data disk is terminated along with the instance. Valid values:
<li>TRUE: The data disk is terminated when the instance is terminated. Only postpaid hourly cloud disks are supported.</li>
<li>
  FALSE: The data disk is retained when the instance is terminated.<br />
  Default value: TRUE.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * @return DeleteWithInstance Indicates whether the data disk is terminated along with the instance. Valid values:
<li>TRUE: The data disk is terminated when the instance is terminated. Only postpaid hourly cloud disks are supported.</li>
<li>
  FALSE: The data disk is retained when the instance is terminated.<br />
  Default value: TRUE.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * 
                     */
                    bool GetDeleteWithInstance() const;

                    /**
                     * 设置Indicates whether the data disk is terminated along with the instance. Valid values:
<li>TRUE: The data disk is terminated when the instance is terminated. Only postpaid hourly cloud disks are supported.</li>
<li>
  FALSE: The data disk is retained when the instance is terminated.<br />
  Default value: TRUE.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * @param _deleteWithInstance Indicates whether the data disk is terminated along with the instance. Valid values:
<li>TRUE: The data disk is terminated when the instance is terminated. Only postpaid hourly cloud disks are supported.</li>
<li>
  FALSE: The data disk is retained when the instance is terminated.<br />
  Default value: TRUE.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * 
                     */
                    void SetDeleteWithInstance(const bool& _deleteWithInstance);

                    /**
                     * 判断参数 DeleteWithInstance 是否已赋值
                     * @return DeleteWithInstance 是否已赋值
                     * 
                     */
                    bool DeleteWithInstanceHasBeenSet() const;

                    /**
                     * 获取Data disk snapshot ID. The size of the selected data disk snapshot must be smaller than the data disk size.
                     * @return SnapshotId Data disk snapshot ID. The size of the selected data disk snapshot must be smaller than the data disk size.
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置Data disk snapshot ID. The size of the selected data disk snapshot must be smaller than the data disk size.
                     * @param _snapshotId Data disk snapshot ID. The size of the selected data disk snapshot must be smaller than the data disk size.
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取Indicates whether the data disk is encrypted. Valid values:
<li>true: encrypted</li>
<li>
  false: not encrypted<br />
  Default value: false.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * @return Encrypt Indicates whether the data disk is encrypted. Valid values:
<li>true: encrypted</li>
<li>
  false: not encrypted<br />
  Default value: false.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * 
                     */
                    bool GetEncrypt() const;

                    /**
                     * 设置Indicates whether the data disk is encrypted. Valid values:
<li>true: encrypted</li>
<li>
  false: not encrypted<br />
  Default value: false.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * @param _encrypt Indicates whether the data disk is encrypted. Valid values:
<li>true: encrypted</li>
<li>
  false: not encrypted<br />
  Default value: false.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     * 
                     */
                    void SetEncrypt(const bool& _encrypt);

                    /**
                     * 判断参数 Encrypt 是否已赋值
                     * @return Encrypt 是否已赋值
                     * 
                     */
                    bool EncryptHasBeenSet() const;

                    /**
                     * 获取ID of the custom CMK, which is a UUID or a string similar to kms-abcd1234. It is used to encrypt cloud disks.

This parameter is currently only used for the `CreateWorkspaces` API.
                     * @return KmsKeyId ID of the custom CMK, which is a UUID or a string similar to kms-abcd1234. It is used to encrypt cloud disks.

This parameter is currently only used for the `CreateWorkspaces` API.
                     * 
                     */
                    std::string GetKmsKeyId() const;

                    /**
                     * 设置ID of the custom CMK, which is a UUID or a string similar to kms-abcd1234. It is used to encrypt cloud disks.

This parameter is currently only used for the `CreateWorkspaces` API.
                     * @param _kmsKeyId ID of the custom CMK, which is a UUID or a string similar to kms-abcd1234. It is used to encrypt cloud disks.

This parameter is currently only used for the `CreateWorkspaces` API.
                     * 
                     */
                    void SetKmsKeyId(const std::string& _kmsKeyId);

                    /**
                     * 判断参数 KmsKeyId 是否已赋值
                     * @return KmsKeyId 是否已赋值
                     * 
                     */
                    bool KmsKeyIdHasBeenSet() const;

                    /**
                     * 获取Cloud disk performance, in MB/s.
                     * @return ThroughputPerformance Cloud disk performance, in MB/s.
                     * 
                     */
                    int64_t GetThroughputPerformance() const;

                    /**
                     * 设置Cloud disk performance, in MB/s.
                     * @param _throughputPerformance Cloud disk performance, in MB/s.
                     * 
                     */
                    void SetThroughputPerformance(const int64_t& _throughputPerformance);

                    /**
                     * 判断参数 ThroughputPerformance 是否已赋值
                     * @return ThroughputPerformance 是否已赋值
                     * 
                     */
                    bool ThroughputPerformanceHasBeenSet() const;

                    /**
                     * 获取Burst performance

Note: This feature is in beta.
                     * @return BurstPerformance Burst performance

Note: This feature is in beta.
                     * 
                     */
                    bool GetBurstPerformance() const;

                    /**
                     * 设置Burst performance

Note: This feature is in beta.
                     * @param _burstPerformance Burst performance

Note: This feature is in beta.
                     * 
                     */
                    void SetBurstPerformance(const bool& _burstPerformance);

                    /**
                     * 判断参数 BurstPerformance 是否已赋值
                     * @return BurstPerformance 是否已赋值
                     * 
                     */
                    bool BurstPerformanceHasBeenSet() const;

                private:

                    /**
                     * Data disk type. For restrictions on data disk types, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). Valid values: <br />
<li>
  LOCAL_BASIC: local disk<br />
  <li>
    LOCAL_SSD: local SSD disk<br />
    <li>
      LOCAL_NVME: local NVME disk, which is strongly associated with InstanceType and cannot be specified<br />
      <li>
        LOCAL_PRO: local HDD disk, which is strongly associated with InstanceType and cannot be specified<br />
        <li>
          CLOUD_BASIC: basic cloud disk<br />
          <li>
            CLOUD_PREMIUM: premium cloud disk<br />
            <li>
              CLOUD_SSD: SSD cloud disk<br />
              <li>
                CLOUD_HSSD: enhanced SSD cloud disk<br />
                <li>
                  CLOUD_TSSD: ultra-fast SSD cloud disk<br />
                  <li>
                    CLOUD_BSSD: general-purpose SSD cloud disk<br /><br />Default value: LOCAL_BASIC.<br /><br />This parameter is invalid for the `ResizeInstanceDisk` API.
                  </li>
                </li>
              </li>
            </li>
          </li>
        </li>
      </li>
    </li>
  </li>
</li>
                     */
                    std::string m_diskType;
                    bool m_diskTypeHasBeenSet;

                    /**
                     * Data disk
                     */
                    std::string m_diskId;
                    bool m_diskIdHasBeenSet;

                    /**
                     * Data disk size, in the unit of GB. The minimum adjustment step is 10 GB. The value range varies by data disk type. For specific limits, see [Storage Overview](https://www.tencentcloud.com/document/product/213/4952?from_cn_redirect=1). The default value is 0, indicating that no data disk is purchased. For more limits, see the product documentation.
                     */
                    int64_t m_diskSize;
                    bool m_diskSizeHasBeenSet;

                    /**
                     * Indicates whether the data disk is terminated along with the instance. Valid values:
<li>TRUE: The data disk is terminated when the instance is terminated. Only postpaid hourly cloud disks are supported.</li>
<li>
  FALSE: The data disk is retained when the instance is terminated.<br />
  Default value: TRUE.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     */
                    bool m_deleteWithInstance;
                    bool m_deleteWithInstanceHasBeenSet;

                    /**
                     * Data disk snapshot ID. The size of the selected data disk snapshot must be smaller than the data disk size.
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * Indicates whether the data disk is encrypted. Valid values:
<li>true: encrypted</li>
<li>
  false: not encrypted<br />
  Default value: false.<br />
  This parameter is currently only used for the `RunInstances` API.
</li>
                     */
                    bool m_encrypt;
                    bool m_encryptHasBeenSet;

                    /**
                     * ID of the custom CMK, which is a UUID or a string similar to kms-abcd1234. It is used to encrypt cloud disks.

This parameter is currently only used for the `CreateWorkspaces` API.
                     */
                    std::string m_kmsKeyId;
                    bool m_kmsKeyIdHasBeenSet;

                    /**
                     * Cloud disk performance, in MB/s.
                     */
                    int64_t m_throughputPerformance;
                    bool m_throughputPerformanceHasBeenSet;

                    /**
                     * Burst performance

Note: This feature is in beta.
                     */
                    bool m_burstPerformance;
                    bool m_burstPerformanceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_SPACEDATADISK_H_
