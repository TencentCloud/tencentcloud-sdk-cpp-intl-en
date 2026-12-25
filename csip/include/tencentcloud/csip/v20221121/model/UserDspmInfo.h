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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_USERDSPMINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_USERDSPMINFO_H_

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
                * Account dspm information
                */
                class UserDspmInfo : public AbstractModel
                {
                public:
                    UserDspmInfo();
                    ~UserDspmInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>APPID</p>
                     * @return AppID <p>APPID</p>
                     * 
                     */
                    int64_t GetAppID() const;

                    /**
                     * 设置<p>APPID</p>
                     * @param _appID <p>APPID</p>
                     * 
                     */
                    void SetAppID(const int64_t& _appID);

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取<p>UIN</p>
                     * @return Uin <p>UIN</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>UIN</p>
                     * @param _uin <p>UIN</p>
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
                     * 获取<p>Number of database assets under the account</p>
                     * @return AssetNum <p>Number of database assets under the account</p>
                     * 
                     */
                    int64_t GetAssetNum() const;

                    /**
                     * 设置<p>Number of database assets under the account</p>
                     * @param _assetNum <p>Number of database assets under the account</p>
                     * 
                     */
                    void SetAssetNum(const int64_t& _assetNum);

                    /**
                     * 判断参数 AssetNum 是否已赋值
                     * @return AssetNum 是否已赋值
                     * 
                     */
                    bool AssetNumHasBeenSet() const;

                    /**
                     * 获取<p>Number of security analysis database assets enabled under the account</p>
                     * @return UsedAssetNum <p>Number of security analysis database assets enabled under the account</p>
                     * 
                     */
                    int64_t GetUsedAssetNum() const;

                    /**
                     * 设置<p>Number of security analysis database assets enabled under the account</p>
                     * @param _usedAssetNum <p>Number of security analysis database assets enabled under the account</p>
                     * 
                     */
                    void SetUsedAssetNum(const int64_t& _usedAssetNum);

                    /**
                     * 判断参数 UsedAssetNum 是否已赋值
                     * @return UsedAssetNum 是否已赋值
                     * 
                     */
                    bool UsedAssetNumHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is shared. 1: shared. 2: not shared.</p>
                     * @return IsShared <p>Whether it is shared. 1: shared. 2: not shared.</p>
                     * 
                     */
                    int64_t GetIsShared() const;

                    /**
                     * 设置<p>Whether it is shared. 1: shared. 2: not shared.</p>
                     * @param _isShared <p>Whether it is shared. 1: shared. 2: not shared.</p>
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
                     * 获取<p>Whether to purchase separately. 1: purchased separately; 2: not purchased separately</p>
                     * @return IsSelfBuy <p>Whether to purchase separately. 1: purchased separately; 2: not purchased separately</p>
                     * 
                     */
                    int64_t GetIsSelfBuy() const;

                    /**
                     * 设置<p>Whether to purchase separately. 1: purchased separately; 2: not purchased separately</p>
                     * @param _isSelfBuy <p>Whether to purchase separately. 1: purchased separately; 2: not purchased separately</p>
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
                     * 获取<p>Quota source account</p>
                     * @return ShareFromAppID <p>Quota source account</p>
                     * 
                     */
                    int64_t GetShareFromAppID() const;

                    /**
                     * 设置<p>Quota source account</p>
                     * @param _shareFromAppID <p>Quota source account</p>
                     * 
                     */
                    void SetShareFromAppID(const int64_t& _shareFromAppID);

                    /**
                     * 判断参数 ShareFromAppID 是否已赋值
                     * @return ShareFromAppID 是否已赋值
                     * 
                     */
                    bool ShareFromAppIDHasBeenSet() const;

                    /**
                     * 获取<p>Cloud type (0: Tencent Cloud 1: Amazon Web Services 2: Microsoft Azure 3: Google Cloud 4: Alibaba Cloud 5: Huawei Cloud)</p>
                     * @return CloudType <p>Cloud type (0: Tencent Cloud 1: Amazon Web Services 2: Microsoft Azure 3: Google Cloud 4: Alibaba Cloud 5: Huawei Cloud)</p>
                     * 
                     */
                    int64_t GetCloudType() const;

                    /**
                     * 设置<p>Cloud type (0: Tencent Cloud 1: Amazon Web Services 2: Microsoft Azure 3: Google Cloud 4: Alibaba Cloud 5: Huawei Cloud)</p>
                     * @param _cloudType <p>Cloud type (0: Tencent Cloud 1: Amazon Web Services 2: Microsoft Azure 3: Google Cloud 4: Alibaba Cloud 5: Huawei Cloud)</p>
                     * 
                     */
                    void SetCloudType(const int64_t& _cloudType);

                    /**
                     * 判断参数 CloudType 是否已赋值
                     * @return CloudType 是否已赋值
                     * 
                     */
                    bool CloudTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether the account is isolated</p>
                     * @return IsIsolating <p>Whether the account is isolated</p>
                     * 
                     */
                    bool GetIsIsolating() const;

                    /**
                     * 设置<p>Whether the account is isolated</p>
                     * @param _isIsolating <p>Whether the account is isolated</p>
                     * 
                     */
                    void SetIsIsolating(const bool& _isIsolating);

                    /**
                     * 判断参数 IsIsolating 是否已赋值
                     * @return IsIsolating 是否已赋值
                     * 
                     */
                    bool IsIsolatingHasBeenSet() const;

                    /**
                     * 获取<p>Whether data clearing is underway</p>
                     * @return IsDataCleaning <p>Whether data clearing is underway</p>
                     * 
                     */
                    bool GetIsDataCleaning() const;

                    /**
                     * 设置<p>Whether data clearing is underway</p>
                     * @param _isDataCleaning <p>Whether data clearing is underway</p>
                     * 
                     */
                    void SetIsDataCleaning(const bool& _isDataCleaning);

                    /**
                     * 判断参数 IsDataCleaning 是否已赋值
                     * @return IsDataCleaning 是否已赋值
                     * 
                     */
                    bool IsDataCleaningHasBeenSet() const;

                    /**
                     * 获取<p>Group account role (member-ordinary member/admin-admin/delegatedAdmin-delegated admin). It is empty for non-group accounts.</p>
                     * @return Role <p>Group account role (member-ordinary member/admin-admin/delegatedAdmin-delegated admin). It is empty for non-group accounts.</p>
                     * 
                     */
                    std::string GetRole() const;

                    /**
                     * 设置<p>Group account role (member-ordinary member/admin-admin/delegatedAdmin-delegated admin). It is empty for non-group accounts.</p>
                     * @param _role <p>Group account role (member-ordinary member/admin-admin/delegatedAdmin-delegated admin). It is empty for non-group accounts.</p>
                     * 
                     */
                    void SetRole(const std::string& _role);

                    /**
                     * 判断参数 Role 是否已赋值
                     * @return Role 是否已赋值
                     * 
                     */
                    bool RoleHasBeenSet() const;

                    /**
                     * 获取<p>Department name, empty for unassigned departments or non-group accounts</p>
                     * @return NodeName <p>Department name, empty for unassigned departments or non-group accounts</p>
                     * 
                     */
                    std::string GetNodeName() const;

                    /**
                     * 设置<p>Department name, empty for unassigned departments or non-group accounts</p>
                     * @param _nodeName <p>Department name, empty for unassigned departments or non-group accounts</p>
                     * 
                     */
                    void SetNodeName(const std::string& _nodeName);

                    /**
                     * 判断参数 NodeName 是否已赋值
                     * @return NodeName 是否已赋值
                     * 
                     */
                    bool NodeNameHasBeenSet() const;

                private:

                    /**
                     * <p>APPID</p>
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * <p>UIN</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>Account nickname.</p>
                     */
                    std::string m_nickName;
                    bool m_nickNameHasBeenSet;

                    /**
                     * <p>Number of database assets under the account</p>
                     */
                    int64_t m_assetNum;
                    bool m_assetNumHasBeenSet;

                    /**
                     * <p>Number of security analysis database assets enabled under the account</p>
                     */
                    int64_t m_usedAssetNum;
                    bool m_usedAssetNumHasBeenSet;

                    /**
                     * <p>Whether it is shared. 1: shared. 2: not shared.</p>
                     */
                    int64_t m_isShared;
                    bool m_isSharedHasBeenSet;

                    /**
                     * <p>Whether to purchase separately. 1: purchased separately; 2: not purchased separately</p>
                     */
                    int64_t m_isSelfBuy;
                    bool m_isSelfBuyHasBeenSet;

                    /**
                     * <p>Quota source account</p>
                     */
                    int64_t m_shareFromAppID;
                    bool m_shareFromAppIDHasBeenSet;

                    /**
                     * <p>Cloud type (0: Tencent Cloud 1: Amazon Web Services 2: Microsoft Azure 3: Google Cloud 4: Alibaba Cloud 5: Huawei Cloud)</p>
                     */
                    int64_t m_cloudType;
                    bool m_cloudTypeHasBeenSet;

                    /**
                     * <p>Whether the account is isolated</p>
                     */
                    bool m_isIsolating;
                    bool m_isIsolatingHasBeenSet;

                    /**
                     * <p>Whether data clearing is underway</p>
                     */
                    bool m_isDataCleaning;
                    bool m_isDataCleaningHasBeenSet;

                    /**
                     * <p>Group account role (member-ordinary member/admin-admin/delegatedAdmin-delegated admin). It is empty for non-group accounts.</p>
                     */
                    std::string m_role;
                    bool m_roleHasBeenSet;

                    /**
                     * <p>Department name, empty for unassigned departments or non-group accounts</p>
                     */
                    std::string m_nodeName;
                    bool m_nodeNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_USERDSPMINFO_H_
