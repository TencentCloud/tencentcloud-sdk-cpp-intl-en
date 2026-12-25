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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKCENTERSCANPLANITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKCENTERSCANPLANITEM_H_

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
                * Periodic schedule in the risk center
                */
                class RiskCenterScanPlanItem : public AbstractModel
                {
                public:
                    RiskCenterScanPlanItem();
                    ~RiskCenterScanPlanItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Scan plan ID
                     * @return ID Scan plan ID
                     * 
                     */
                    uint64_t GetID() const;

                    /**
                     * 设置Scan plan ID
                     * @param _iD Scan plan ID
                     * 
                     */
                    void SetID(const uint64_t& _iD);

                    /**
                     * 判断参数 ID 是否已赋值
                     * @return ID 是否已赋值
                     * 
                     */
                    bool IDHasBeenSet() const;

                    /**
                     * 获取Plan creator appid.
                     * @return CreateAppID Plan creator appid.
                     * 
                     */
                    uint64_t GetCreateAppID() const;

                    /**
                     * 设置Plan creator appid.
                     * @param _createAppID Plan creator appid.
                     * 
                     */
                    void SetCreateAppID(const uint64_t& _createAppID);

                    /**
                     * 判断参数 CreateAppID 是否已赋值
                     * @return CreateAppID 是否已赋值
                     * 
                     */
                    bool CreateAppIDHasBeenSet() const;

                    /**
                     * 获取Scan plan name
                     * @return ScanPlanName Scan plan name
                     * 
                     */
                    std::string GetScanPlanName() const;

                    /**
                     * 设置Scan plan name
                     * @param _scanPlanName Scan plan name
                     * 
                     */
                    void SetScanPlanName(const std::string& _scanPlanName);

                    /**
                     * 判断参数 ScanPlanName 是否已赋值
                     * @return ScanPlanName 是否已赋值
                     * 
                     */
                    bool ScanPlanNameHasBeenSet() const;

                    /**
                     * 获取Scanning schedule expression
                     * @return ScanPlanContent Scanning schedule expression
                     * 
                     */
                    std::string GetScanPlanContent() const;

                    /**
                     * 设置Scanning schedule expression
                     * @param _scanPlanContent Scanning schedule expression
                     * 
                     */
                    void SetScanPlanContent(const std::string& _scanPlanContent);

                    /**
                     * 判断参数 ScanPlanContent 是否已赋值
                     * @return ScanPlanContent 是否已赋值
                     * 
                     */
                    bool ScanPlanContentHasBeenSet() const;

                    /**
                     * 获取Scan module (1: Network Scan; 2: agentless scan)
                     * @return ScanModule Scan module (1: Network Scan; 2: agentless scan)
                     * 
                     */
                    uint64_t GetScanModule() const;

                    /**
                     * 设置Scan module (1: Network Scan; 2: agentless scan)
                     * @param _scanModule Scan module (1: Network Scan; 2: agentless scan)
                     * 
                     */
                    void SetScanModule(const uint64_t& _scanModule);

                    /**
                     * 判断参数 ScanModule 是否已赋值
                     * @return ScanModule 是否已赋值
                     * 
                     */
                    bool ScanModuleHasBeenSet() const;

                    /**
                     * 获取Scan items
                     * @return ScanItem Scan items
                     * 
                     */
                    std::string GetScanItem() const;

                    /**
                     * 设置Scan items
                     * @param _scanItem Scan items
                     * 
                     */
                    void SetScanItem(const std::string& _scanItem);

                    /**
                     * 判断参数 ScanItem 是否已赋值
                     * @return ScanItem 是否已赋值
                     * 
                     */
                    bool ScanItemHasBeenSet() const;

                    /**
                     * 获取Asset scan type (0: all assets; 1: removed assets; 2: custom assets; 3: core assets)
                     * @return ScanAssetType Asset scan type (0: all assets; 1: removed assets; 2: custom assets; 3: core assets)
                     * 
                     */
                    uint64_t GetScanAssetType() const;

                    /**
                     * 设置Asset scan type (0: all assets; 1: removed assets; 2: custom assets; 3: core assets)
                     * @param _scanAssetType Asset scan type (0: all assets; 1: removed assets; 2: custom assets; 3: core assets)
                     * 
                     */
                    void SetScanAssetType(const uint64_t& _scanAssetType);

                    /**
                     * 判断参数 ScanAssetType 是否已赋值
                     * @return ScanAssetType 是否已赋值
                     * 
                     */
                    bool ScanAssetTypeHasBeenSet() const;

                    /**
                     * 获取Number of scanned specified accounts
                     * @return TargetAppIDCount Number of scanned specified accounts
                     * 
                     */
                    uint64_t GetTargetAppIDCount() const;

                    /**
                     * 设置Number of scanned specified accounts
                     * @param _targetAppIDCount Number of scanned specified accounts
                     * 
                     */
                    void SetTargetAppIDCount(const uint64_t& _targetAppIDCount);

                    /**
                     * 判断参数 TargetAppIDCount 是否已赋值
                     * @return TargetAppIDCount 是否已赋值
                     * 
                     */
                    bool TargetAppIDCountHasBeenSet() const;

                    /**
                     * 获取Number of scanned assets
                     * @return AssetCount Number of scanned assets
                     * 
                     */
                    uint64_t GetAssetCount() const;

                    /**
                     * 设置Number of scanned assets
                     * @param _assetCount Number of scanned assets
                     * 
                     */
                    void SetAssetCount(const uint64_t& _assetCount);

                    /**
                     * 判断参数 AssetCount 是否已赋值
                     * @return AssetCount 是否已赋值
                     * 
                     */
                    bool AssetCountHasBeenSet() const;

                    /**
                     * 获取Number of removed assets
                     * @return ExcludeAssetCount Number of removed assets
                     * 
                     */
                    uint64_t GetExcludeAssetCount() const;

                    /**
                     * 设置Number of removed assets
                     * @param _excludeAssetCount Number of removed assets
                     * 
                     */
                    void SetExcludeAssetCount(const uint64_t& _excludeAssetCount);

                    /**
                     * 判断参数 ExcludeAssetCount 是否已赋值
                     * @return ExcludeAssetCount 是否已赋值
                     * 
                     */
                    bool ExcludeAssetCountHasBeenSet() const;

                    /**
                     * 获取Scanning plan enabled status
                     * @return ScanPlanStatus Scanning plan enabled status
                     * 
                     */
                    std::string GetScanPlanStatus() const;

                    /**
                     * 设置Scanning plan enabled status
                     * @param _scanPlanStatus Scanning plan enabled status
                     * 
                     */
                    void SetScanPlanStatus(const std::string& _scanPlanStatus);

                    /**
                     * 判断参数 ScanPlanStatus 是否已赋值
                     * @return ScanPlanStatus 是否已赋值
                     * 
                     */
                    bool ScanPlanStatusHasBeenSet() const;

                    /**
                     * 获取Number of executed tasks in the plan
                     * @return TaskCount Number of executed tasks in the plan
                     * 
                     */
                    uint64_t GetTaskCount() const;

                    /**
                     * 设置Number of executed tasks in the plan
                     * @param _taskCount Number of executed tasks in the plan
                     * 
                     */
                    void SetTaskCount(const uint64_t& _taskCount);

                    /**
                     * 判断参数 TaskCount 是否已赋值
                     * @return TaskCount 是否已赋值
                     * 
                     */
                    bool TaskCountHasBeenSet() const;

                    /**
                     * 获取Time zone
                     * @return ScanPlanTimezone Time zone
                     * 
                     */
                    std::string GetScanPlanTimezone() const;

                    /**
                     * 设置Time zone
                     * @param _scanPlanTimezone Time zone
                     * 
                     */
                    void SetScanPlanTimezone(const std::string& _scanPlanTimezone);

                    /**
                     * 判断参数 ScanPlanTimezone 是否已赋值
                     * @return ScanPlanTimezone 是否已赋值
                     * 
                     */
                    bool ScanPlanTimezoneHasBeenSet() const;

                private:

                    /**
                     * Scan plan ID
                     */
                    uint64_t m_iD;
                    bool m_iDHasBeenSet;

                    /**
                     * Plan creator appid.
                     */
                    uint64_t m_createAppID;
                    bool m_createAppIDHasBeenSet;

                    /**
                     * Scan plan name
                     */
                    std::string m_scanPlanName;
                    bool m_scanPlanNameHasBeenSet;

                    /**
                     * Scanning schedule expression
                     */
                    std::string m_scanPlanContent;
                    bool m_scanPlanContentHasBeenSet;

                    /**
                     * Scan module (1: Network Scan; 2: agentless scan)
                     */
                    uint64_t m_scanModule;
                    bool m_scanModuleHasBeenSet;

                    /**
                     * Scan items
                     */
                    std::string m_scanItem;
                    bool m_scanItemHasBeenSet;

                    /**
                     * Asset scan type (0: all assets; 1: removed assets; 2: custom assets; 3: core assets)
                     */
                    uint64_t m_scanAssetType;
                    bool m_scanAssetTypeHasBeenSet;

                    /**
                     * Number of scanned specified accounts
                     */
                    uint64_t m_targetAppIDCount;
                    bool m_targetAppIDCountHasBeenSet;

                    /**
                     * Number of scanned assets
                     */
                    uint64_t m_assetCount;
                    bool m_assetCountHasBeenSet;

                    /**
                     * Number of removed assets
                     */
                    uint64_t m_excludeAssetCount;
                    bool m_excludeAssetCountHasBeenSet;

                    /**
                     * Scanning plan enabled status
                     */
                    std::string m_scanPlanStatus;
                    bool m_scanPlanStatusHasBeenSet;

                    /**
                     * Number of executed tasks in the plan
                     */
                    uint64_t m_taskCount;
                    bool m_taskCountHasBeenSet;

                    /**
                     * Time zone
                     */
                    std::string m_scanPlanTimezone;
                    bool m_scanPlanTimezoneHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKCENTERSCANPLANITEM_H_
