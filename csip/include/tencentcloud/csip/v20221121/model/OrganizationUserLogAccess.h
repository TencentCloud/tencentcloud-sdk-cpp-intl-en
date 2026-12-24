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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONUSERLOGACCESS_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONUSERLOGACCESS_H_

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
                * Log storage status of organization members.
                */
                class OrganizationUserLogAccess : public AbstractModel
                {
                public:
                    OrganizationUserLogAccess();
                    ~OrganizationUserLogAccess() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Account AppID.</p>
                     * @return AppId <p>Account AppID.</p>
                     * 
                     */
                    uint64_t GetAppId() const;

                    /**
                     * 设置<p>Account AppID.</p>
                     * @param _appId <p>Account AppID.</p>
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
                     * 获取<p>Account Uin information.</p>
                     * @return Uin <p>Account Uin information.</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>Account Uin information.</p>
                     * @param _uin <p>Account Uin information.</p>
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
                     * 获取<p>Nickname.</p>
                     * @return NickName <p>Nickname.</p>
                     * 
                     */
                    std::string GetNickName() const;

                    /**
                     * 设置<p>Nickname.</p>
                     * @param _nickName <p>Nickname.</p>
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
                     * 获取<p>Department.</p>
                     * @return NodeName <p>Department.</p>
                     * 
                     */
                    std::string GetNodeName() const;

                    /**
                     * 设置<p>Department.</p>
                     * @param _nodeName <p>Department.</p>
                     * 
                     */
                    void SetNodeName(const std::string& _nodeName);

                    /**
                     * 判断参数 NodeName 是否已赋值
                     * @return NodeName 是否已赋值
                     * 
                     */
                    bool NodeNameHasBeenSet() const;

                    /**
                     * 获取<p>Join method.</p>
                     * @return JoinType <p>Join method.</p>
                     * 
                     */
                    std::string GetJoinType() const;

                    /**
                     * 设置<p>Join method.</p>
                     * @param _joinType <p>Join method.</p>
                     * 
                     */
                    void SetJoinType(const std::string& _joinType);

                    /**
                     * 判断参数 JoinType 是否已赋值
                     * @return JoinType 是否已赋值
                     * 
                     */
                    bool JoinTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of enabled products.</p>
                     * @return ProductList <p>List of enabled products.</p>
                     * 
                     */
                    std::vector<std::string> GetProductList() const;

                    /**
                     * 设置<p>List of enabled products.</p>
                     * @param _productList <p>List of enabled products.</p>
                     * 
                     */
                    void SetProductList(const std::vector<std::string>& _productList);

                    /**
                     * 判断参数 ProductList 是否已赋值
                     * @return ProductList 是否已赋值
                     * 
                     */
                    bool ProductListHasBeenSet() const;

                    /**
                     * 获取<p>Cloud account type.</p>
                     * @return CloudType <p>Cloud account type.</p>
                     * 
                     */
                    uint64_t GetCloudType() const;

                    /**
                     * 设置<p>Cloud account type.</p>
                     * @param _cloudType <p>Cloud account type.</p>
                     * 
                     */
                    void SetCloudType(const uint64_t& _cloudType);

                    /**
                     * 判断参数 CloudType 是否已赋值
                     * @return CloudType 是否已赋值
                     * 
                     */
                    bool CloudTypeHasBeenSet() const;

                    /**
                     * 获取<p>Member ID.</p>
                     * @return MemberId <p>Member ID.</p>
                     * 
                     */
                    std::string GetMemberId() const;

                    /**
                     * 设置<p>Member ID.</p>
                     * @param _memberId <p>Member ID.</p>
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
                     * 获取<p>Whether it is shared: 1 indicates shared, and 2 indicates not shared.</p>
                     * @return IsShared <p>Whether it is shared: 1 indicates shared, and 2 indicates not shared.</p>
                     * 
                     */
                    int64_t GetIsShared() const;

                    /**
                     * 设置<p>Whether it is shared: 1 indicates shared, and 2 indicates not shared.</p>
                     * @param _isShared <p>Whether it is shared: 1 indicates shared, and 2 indicates not shared.</p>
                     * 
                     */
                    void SetIsShared(const int64_t& _isShared);

                    /**
                     * 判断参数 IsShared 是否已赋值
                     * @return IsShared 是否已赋值
                     * 
                     */
                    bool IsSharedHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is self-purchased: 1 indicates self-purchased, and 2 indicates not self-purchased.</p>
                     * @return IsSelfBuy <p>Whether it is self-purchased: 1 indicates self-purchased, and 2 indicates not self-purchased.</p>
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 设置<p>Whether it is self-purchased: 1 indicates self-purchased, and 2 indicates not self-purchased.</p>
                     * @param _isSelfBuy <p>Whether it is self-purchased: 1 indicates self-purchased, and 2 indicates not self-purchased.</p>
                     * 
                     */
                    void SetIsSelfBuy(const int64_t& _isSelfBuy);

                    /**
                     * 判断参数 IsSelfBuy 是否已赋值
                     * @return IsSelfBuy 是否已赋值
                     * 
                     */
                    bool IsSelfBuyHasBeenSet() const;

                    /**
                     * 获取<p>Version of the currently written log format. If no version is recorded, it is V1.</p>Valid values: V1: old version; V2: new version.
                     * @return Version <p>Version of the currently written log format. If no version is recorded, it is V1.</p>Valid values: V1: old version; V2: new version.
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Version of the currently written log format. If no version is recorded, it is V1.</p>Valid values: V1: old version; V2: new version.
                     * @param _version <p>Version of the currently written log format. If no version is recorded, it is V1.</p>Valid values: V1: old version; V2: new version.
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
                     * 获取<p>Upgrade phase. If this parameter is empty, no upgrade is in progress, and the version during upgrade remains the current write version.</p>Valid values: Empty: Not upgrading; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * @return MigrationPhase <p>Upgrade phase. If this parameter is empty, no upgrade is in progress, and the version during upgrade remains the current write version.</p>Valid values: Empty: Not upgrading; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * 
                     */
                    std::string GetMigrationPhase() const;

                    /**
                     * 设置<p>Upgrade phase. If this parameter is empty, no upgrade is in progress, and the version during upgrade remains the current write version.</p>Valid values: Empty: Not upgrading; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     * @param _migrationPhase <p>Upgrade phase. If this parameter is empty, no upgrade is in progress, and the version during upgrade remains the current write version.</p>Valid values: Empty: Not upgrading; PREPARING: Creating resources of the new version; HANDOVER: Switching.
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
                     * <p>Account AppID.</p>
                     */
                    uint64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>Account Uin information.</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>Department.</p>
                     */
                    std::string m_nodeName;
                    bool m_nodeNameHasBeenSet;

                    /**
                     * <p>Join method.</p>
                     */
                    std::string m_joinType;
                    bool m_joinTypeHasBeenSet;

                    /**
                     * <p>List of enabled products.</p>
                     */
                    std::vector<std::string> m_productList;
                    bool m_productListHasBeenSet;

                    /**
                     * <p>Cloud account type.</p>
                     */
                    uint64_t m_cloudType;
                    bool m_cloudTypeHasBeenSet;

                    /**
                     * <p>Member ID.</p>
                     */
                    std::string m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Whether it is shared: 1 indicates shared, and 2 indicates not shared.</p>
                     */
                    int64_t m_isShared;
                    bool m_isSharedHasBeenSet;

                    /**
                     * <p>Whether it is self-purchased: 1 indicates self-purchased, and 2 indicates not self-purchased.</p>
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * <p>Version of the currently written log format. If no version is recorded, it is V1.</p>Valid values: V1: old version; V2: new version.
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>Upgrade phase. If this parameter is empty, no upgrade is in progress, and the version during upgrade remains the current write version.</p>Valid values: Empty: Not upgrading; PREPARING: Creating resources of the new version; HANDOVER: Switching.
                     */
                    std::string m_migrationPhase;
                    bool m_migrationPhaseHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_ORGANIZATIONUSERLOGACCESS_H_
