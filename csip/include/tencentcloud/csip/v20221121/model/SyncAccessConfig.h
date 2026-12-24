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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCACCESSCONFIG_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCACCESSCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ProductAccessStatus.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * A governed account whose log access configuration can be synced.
                */
                class SyncAccessConfig : public AbstractModel
                {
                public:
                    SyncAccessConfig();
                    ~SyncAccessConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Account AppId.</p>
                     * @return AppId <p>Account AppId.</p>
                     * 
                     */
                    uint64_t GetAppId() const;

                    /**
                     * 设置<p>Account AppId.</p>
                     * @param _appId <p>Account AppId.</p>
                     * 
                     */
                    void SetAppId(const uint64_t& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>Account UIN.</p>
                     * @return Uin <p>Account UIN.</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>Account UIN.</p>
                     * @param _uin <p>Account UIN.</p>
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>Account nickname.</p>
                     * @return NickName <p>Account nickname.</p>
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置<p>Account nickname.</p>
                     * @param _nickName <p>Account nickname.</p>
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
                     * 获取<p>ID of the group member that the account belongs to.</p>
                     * @return MemberId <p>ID of the group member that the account belongs to.</p>
                     * 
                     */
                    std::string GetMemberId() const;

                    /**
                     * 设置<p>ID of the group member that the account belongs to.</p>
                     * @param _memberId <p>ID of the group member that the account belongs to.</p>
                     * 
                     */
                    void SetMemberId(const std::string& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether log access is configured. It is considered configured if any product is configured.</p>Valid values: 0: Not configured; 1: Configured.
                     * @return IsConfig <p>Indicates whether log access is configured. It is considered configured if any product is configured.</p>Valid values: 0: Not configured; 1: Configured.
                     * 
                     */
                    int64_t GetIsConfig() const;

                    /**
                     * 设置<p>Indicates whether log access is configured. It is considered configured if any product is configured.</p>Valid values: 0: Not configured; 1: Configured.
                     * @param _isConfig <p>Indicates whether log access is configured. It is considered configured if any product is configured.</p>Valid values: 0: Not configured; 1: Configured.
                     * 
                     */
                    void SetIsConfig(const int64_t& _isConfig);

                    /**
                     * 判断参数 IsConfig 是否已赋值
                     * @return IsConfig 是否已赋值
                     * 
                     */
                    bool IsConfigHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether there is a topic being created. A change in the retention period is not considered as creation in progress.</p>Valid values: 0: No; 1: Yes.
                     * @return ExistCreating <p>Indicates whether there is a topic being created. A change in the retention period is not considered as creation in progress.</p>Valid values: 0: No; 1: Yes.
                     * 
                     */
                    int64_t GetExistCreating() const;

                    /**
                     * 设置<p>Indicates whether there is a topic being created. A change in the retention period is not considered as creation in progress.</p>Valid values: 0: No; 1: Yes.
                     * @param _existCreating <p>Indicates whether there is a topic being created. A change in the retention period is not considered as creation in progress.</p>Valid values: 0: No; 1: Yes.
                     * 
                     */
                    void SetExistCreating(const int64_t& _existCreating);

                    /**
                     * 判断参数 ExistCreating 是否已赋值
                     * @return ExistCreating 是否已赋值
                     * 
                     */
                    bool ExistCreatingHasBeenSet() const;

                    /**
                     * 获取<p>Access configuration status by product. The product scope includes products that appear in this result.</p>
                     * @return ProductAccessStatus <p>Access configuration status by product. The product scope includes products that appear in this result.</p>
                     * 
                     */
                    std::vector<ProductAccessStatus> GetProductAccessStatus() const;

                    /**
                     * 设置<p>Access configuration status by product. The product scope includes products that appear in this result.</p>
                     * @param _productAccessStatus <p>Access configuration status by product. The product scope includes products that appear in this result.</p>
                     * 
                     */
                    void SetProductAccessStatus(const std::vector<ProductAccessStatus>& _productAccessStatus);

                    /**
                     * 判断参数 ProductAccessStatus 是否已赋值
                     * @return ProductAccessStatus 是否已赋值
                     * 
                     */
                    bool ProductAccessStatusHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether the region is the same as that of the current account. Currently, this parameter always returns true.</p>
                     * @return IsSameRegion <p>Indicates whether the region is the same as that of the current account. Currently, this parameter always returns true.</p>
                     * 
                     */
                    bool GetIsSameRegion() const;

                    /**
                     * 设置<p>Indicates whether the region is the same as that of the current account. Currently, this parameter always returns true.</p>
                     * @param _isSameRegion <p>Indicates whether the region is the same as that of the current account. Currently, this parameter always returns true.</p>
                     * 
                     */
                    void SetIsSameRegion(const bool& _isSameRegion);

                    /**
                     * 判断参数 IsSameRegion 是否已赋值
                     * @return IsSameRegion 是否已赋值
                     * 
                     */
                    bool IsSameRegionHasBeenSet() const;

                    /**
                     * 获取<p>Version of the log format currently written. If no version is recorded, it is V1.</p>Valid values: V1: Legacy; V2: New.
                     * @return Version <p>Version of the log format currently written. If no version is recorded, it is V1.</p>Valid values: V1: Legacy; V2: New.
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Version of the log format currently written. If no version is recorded, it is V1.</p>Valid values: V1: Legacy; V2: New.
                     * @param _version <p>Version of the log format currently written. If no version is recorded, it is V1.</p>Valid values: V1: Legacy; V2: New.
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>Upgrade phase. If empty, no upgrade is in progress. During the upgrade, the version remains the current write version.</p>Valid values: Empty: No upgrade in progress; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * @return MigrationPhase <p>Upgrade phase. If empty, no upgrade is in progress. During the upgrade, the version remains the current write version.</p>Valid values: Empty: No upgrade in progress; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * 
                     */
                    std::string GetMigrationPhase() const;

                    /**
                     * 设置<p>Upgrade phase. If empty, no upgrade is in progress. During the upgrade, the version remains the current write version.</p>Valid values: Empty: No upgrade in progress; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * @param _migrationPhase <p>Upgrade phase. If empty, no upgrade is in progress. During the upgrade, the version remains the current write version.</p>Valid values: Empty: No upgrade in progress; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * 
                     */
                    void SetMigrationPhase(const std::string& _migrationPhase);

                    /**
                     * 判断参数 MigrationPhase 是否已赋值
                     * @return MigrationPhase 是否已赋值
                     * 
                     */
                    bool MigrationPhaseHasBeenSet() const;

                private:

                    /**
                     * <p>Account AppId.</p>
                     */
                    uint64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Account UIN.</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Account nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>ID of the group member that the account belongs to.</p>
                     */
                    std::string m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Indicates whether log access is configured. It is considered configured if any product is configured.</p>Valid values: 0: Not configured; 1: Configured.
                     */
                    int64_t m_isConfig;
                    bool m_isConfigHasBeenSet;

                    /**
                     * <p>Indicates whether there is a topic being created. A change in the retention period is not considered as creation in progress.</p>Valid values: 0: No; 1: Yes.
                     */
                    int64_t m_existCreating;
                    bool m_existCreatingHasBeenSet;

                    /**
                     * <p>Access configuration status by product. The product scope includes products that appear in this result.</p>
                     */
                    std::vector<ProductAccessStatus> m_productAccessStatus;
                    bool m_productAccessStatusHasBeenSet;

                    /**
                     * <p>Indicates whether the region is the same as that of the current account. Currently, this parameter always returns true.</p>
                     */
                    bool m_isSameRegion;
                    bool m_isSameRegionHasBeenSet;

                    /**
                     * <p>Version of the log format currently written. If no version is recorded, it is V1.</p>Valid values: V1: Legacy; V2: New.
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>Upgrade phase. If empty, no upgrade is in progress. During the upgrade, the version remains the current write version.</p>Valid values: Empty: No upgrade in progress; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     */
                    std::string m_migrationPhase;
                    bool m_migrationPhaseHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SYNCACCESSCONFIG_H_
