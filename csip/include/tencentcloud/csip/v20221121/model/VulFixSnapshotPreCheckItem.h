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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXSNAPSHOTPRECHECKITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXSNAPSHOTPRECHECKITEM_H_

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
                * Details of LH hosts for which snapshots cannot be created or whose snapshot availability cannot be confirmed.
                */
                class VulFixSnapshotPreCheckItem : public AbstractModel
                {
                public:
                    VulFixSnapshotPreCheckItem();
                    ~VulFixSnapshotPreCheckItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Host instance ID
Parameter format: lhins-xxxxxxxx.
                     * @return InstanceId Host instance ID
Parameter format: lhins-xxxxxxxx.
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置Host instance ID
Parameter format: lhins-xxxxxxxx.
                     * @param _instanceId Host instance ID
Parameter format: lhins-xxxxxxxx.
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取Host name
                     * @return MachineName Host name
                     * 
                     */
                    std::string GetMachineName() const;

                    /**
                     * 设置Host name
                     * @param _machineName Host name
                     * 
                     */
                    void SetMachineName(const std::string& _machineName);

                    /**
                     * 判断参数 MachineName 是否已赋值
                     * @return MachineName 是否已赋值
                     * 
                     */
                    bool MachineNameHasBeenSet() const;

                    /**
                     * 获取Host region
                     * @return Region Host region
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置Host region
                     * @param _region Host region
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取Snapshot exception reason code
Valid values:
SNAPSHOT_QUOTA_EXHAUSTED: Snapshot quota exhausted
SNAPSHOT_QUOTA_INSUFFICIENT: Remaining quota is insufficient to cover this task
SNAPSHOT_BUNDLE_NOT_SUPPORTED: The current instance bundle does not support snapshot creation
SNAPSHOT_CHECK_FAILED: Snapshot availability check failed.
                     * @return ReasonCode Snapshot exception reason code
Valid values:
SNAPSHOT_QUOTA_EXHAUSTED: Snapshot quota exhausted
SNAPSHOT_QUOTA_INSUFFICIENT: Remaining quota is insufficient to cover this task
SNAPSHOT_BUNDLE_NOT_SUPPORTED: The current instance bundle does not support snapshot creation
SNAPSHOT_CHECK_FAILED: Snapshot availability check failed.
                     * 
                     */
                    std::string GetReasonCode() const;

                    /**
                     * 设置Snapshot exception reason code
Valid values:
SNAPSHOT_QUOTA_EXHAUSTED: Snapshot quota exhausted
SNAPSHOT_QUOTA_INSUFFICIENT: Remaining quota is insufficient to cover this task
SNAPSHOT_BUNDLE_NOT_SUPPORTED: The current instance bundle does not support snapshot creation
SNAPSHOT_CHECK_FAILED: Snapshot availability check failed.
                     * @param _reasonCode Snapshot exception reason code
Valid values:
SNAPSHOT_QUOTA_EXHAUSTED: Snapshot quota exhausted
SNAPSHOT_QUOTA_INSUFFICIENT: Remaining quota is insufficient to cover this task
SNAPSHOT_BUNDLE_NOT_SUPPORTED: The current instance bundle does not support snapshot creation
SNAPSHOT_CHECK_FAILED: Snapshot availability check failed.
                     * 
                     */
                    void SetReasonCode(const std::string& _reasonCode);

                    /**
                     * 判断参数 ReasonCode 是否已赋值
                     * @return ReasonCode 是否已赋值
                     * 
                     */
                    bool ReasonCodeHasBeenSet() const;

                    /**
                     * 获取Snapshot exception reason description
                     * @return ReasonMessage Snapshot exception reason description
                     * 
                     */
                    std::string GetReasonMessage() const;

                    /**
                     * 设置Snapshot exception reason description
                     * @param _reasonMessage Snapshot exception reason description
                     * 
                     */
                    void SetReasonMessage(const std::string& _reasonMessage);

                    /**
                     * 判断参数 ReasonMessage 是否已赋值
                     * @return ReasonMessage 是否已赋值
                     * 
                     */
                    bool ReasonMessageHasBeenSet() const;

                private:

                    /**
                     * Host instance ID
Parameter format: lhins-xxxxxxxx.
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * Host name
                     */
                    std::string m_machineName;
                    bool m_machineNameHasBeenSet;

                    /**
                     * Host region
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * Snapshot exception reason code
Valid values:
SNAPSHOT_QUOTA_EXHAUSTED: Snapshot quota exhausted
SNAPSHOT_QUOTA_INSUFFICIENT: Remaining quota is insufficient to cover this task
SNAPSHOT_BUNDLE_NOT_SUPPORTED: The current instance bundle does not support snapshot creation
SNAPSHOT_CHECK_FAILED: Snapshot availability check failed.
                     */
                    std::string m_reasonCode;
                    bool m_reasonCodeHasBeenSet;

                    /**
                     * Snapshot exception reason description
                     */
                    std::string m_reasonMessage;
                    bool m_reasonMessageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_VULFIXSNAPSHOTPRECHECKITEM_H_
