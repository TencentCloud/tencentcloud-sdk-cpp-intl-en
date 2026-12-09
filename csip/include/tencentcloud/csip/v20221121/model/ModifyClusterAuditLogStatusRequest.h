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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYCLUSTERAUDITLOGSTATUSREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYCLUSTERAUDITLOGSTATUSREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyClusterAuditLogStatus request structure.
                */
                class ModifyClusterAuditLogStatusRequest : public AbstractModel
                {
                public:
                    ModifyClusterAuditLogStatusRequest();
                    ~ModifyClusterAuditLogStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Audit log switch
                     * @return AuditLogSwitch Audit log switch
                     * 
                     */
                    bool GetAuditLogSwitch() const;

                    /**
                     * 设置Audit log switch
                     * @param _auditLogSwitch Audit log switch
                     * 
                     */
                    void SetAuditLogSwitch(const bool& _auditLogSwitch);

                    /**
                     * 判断参数 AuditLogSwitch 是否已赋值
                     * @return AuditLogSwitch 是否已赋值
                     * 
                     */
                    bool AuditLogSwitchHasBeenSet() const;

                    /**
                     * 获取Cluster asset id
                     * @return ClusterAssetId Cluster asset id
                     * 
                     */
                    std::string GetClusterAssetId() const;

                    /**
                     * 设置Cluster asset id
                     * @param _clusterAssetId Cluster asset id
                     * 
                     */
                    void SetClusterAssetId(const std::string& _clusterAssetId);

                    /**
                     * 判断参数 ClusterAssetId 是否已赋值
                     * @return ClusterAssetId 是否已赋值
                     * 
                     */
                    bool ClusterAssetIdHasBeenSet() const;

                    /**
                     * 获取Group Account Member ID
                     * @return MemberId Group Account Member ID
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置Group Account Member ID
                     * @param _memberId Group Account Member ID
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取Member ID of the Called Group Account
                     * @return OperatedMemberId Member ID of the Called Group Account
                     * 
                     */
                    std::vector<std::string> GetOperatedMemberId() const;

                    /**
                     * 设置Member ID of the Called Group Account
                     * @param _operatedMemberId Member ID of the Called Group Account
                     * 
                     */
                    void SetOperatedMemberId(const std::vector<std::string>& _operatedMemberId);

                    /**
                     * 判断参数 OperatedMemberId 是否已赋值
                     * @return OperatedMemberId 是否已赋值
                     * 
                     */
                    bool OperatedMemberIdHasBeenSet() const;

                    /**
                     * 获取List of cluster CA certificate MD5 values, which uniquely identify a cluster. Supports modification of one or more clusters at a time.
                     * @return ClusterCaMD5List List of cluster CA certificate MD5 values, which uniquely identify a cluster. Supports modification of one or more clusters at a time.
                     * 
                     */
                    std::vector<std::string> GetClusterCaMD5List() const;

                    /**
                     * 设置List of cluster CA certificate MD5 values, which uniquely identify a cluster. Supports modification of one or more clusters at a time.
                     * @param _clusterCaMD5List List of cluster CA certificate MD5 values, which uniquely identify a cluster. Supports modification of one or more clusters at a time.
                     * 
                     */
                    void SetClusterCaMD5List(const std::vector<std::string>& _clusterCaMD5List);

                    /**
                     * 判断参数 ClusterCaMD5List 是否已赋值
                     * @return ClusterCaMD5List 是否已赋值
                     * 
                     */
                    bool ClusterCaMD5ListHasBeenSet() const;

                private:

                    /**
                     * Audit log switch
                     */
                    bool m_auditLogSwitch;
                    bool m_auditLogSwitchHasBeenSet;

                    /**
                     * Cluster asset id
                     */
                    std::string m_clusterAssetId;
                    bool m_clusterAssetIdHasBeenSet;

                    /**
                     * Group Account Member ID
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * Member ID of the Called Group Account
                     */
                    std::vector<std::string> m_operatedMemberId;
                    bool m_operatedMemberIdHasBeenSet;

                    /**
                     * List of cluster CA certificate MD5 values, which uniquely identify a cluster. Supports modification of one or more clusters at a time.
                     */
                    std::vector<std::string> m_clusterCaMD5List;
                    bool m_clusterCaMD5ListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYCLUSTERAUDITLOGSTATUSREQUEST_H_
