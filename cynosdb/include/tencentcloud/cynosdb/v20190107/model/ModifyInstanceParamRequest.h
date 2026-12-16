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

#ifndef TENCENTCLOUD_CYNOSDB_V20190107_MODEL_MODIFYINSTANCEPARAMREQUEST_H_
#define TENCENTCLOUD_CYNOSDB_V20190107_MODEL_MODIFYINSTANCEPARAMREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cynosdb/v20190107/model/ModifyParamItem.h>


namespace TencentCloud
{
    namespace Cynosdb
    {
        namespace V20190107
        {
            namespace Model
            {
                /**
                * ModifyInstanceParam request structure.
                */
                class ModifyInstanceParamRequest : public AbstractModel
                {
                public:
                    ModifyInstanceParamRequest();
                    ~ModifyInstanceParamRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Cluster ID.</p>
                     * @return ClusterId <p>Cluster ID.</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>Cluster ID.</p>
                     * @param _clusterId <p>Cluster ID.</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>Instance ID.</p>
                     * @return InstanceIds <p>Instance ID.</p>
                     * 
                     */
                    std::vector<std::string> GetInstanceIds() const;

                    /**
                     * 设置<p>Instance ID.</p>
                     * @param _instanceIds <p>Instance ID.</p>
                     * 
                     */
                    void SetInstanceIds(const std::vector<std::string>& _instanceIds);

                    /**
                     * 判断参数 InstanceIds 是否已赋值
                     * @return InstanceIds 是否已赋值
                     * 
                     */
                    bool InstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of cluster parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;auto_increment_increment&quot;}].</p>
                     * @return ClusterParamList <p>List of cluster parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;auto_increment_increment&quot;}].</p>
                     * 
                     */
                    std::vector<ModifyParamItem> GetClusterParamList() const;

                    /**
                     * 设置<p>List of cluster parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;auto_increment_increment&quot;}].</p>
                     * @param _clusterParamList <p>List of cluster parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;auto_increment_increment&quot;}].</p>
                     * 
                     */
                    void SetClusterParamList(const std::vector<ModifyParamItem>& _clusterParamList);

                    /**
                     * 判断参数 ClusterParamList 是否已赋值
                     * @return ClusterParamList 是否已赋值
                     * 
                     */
                    bool ClusterParamListHasBeenSet() const;

                    /**
                     * 获取<p>List of instance parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;innodb_stats_transient_sample_pages&quot;}].</p>
                     * @return InstanceParamList <p>List of instance parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;innodb_stats_transient_sample_pages&quot;}].</p>
                     * 
                     */
                    std::vector<ModifyParamItem> GetInstanceParamList() const;

                    /**
                     * 设置<p>List of instance parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;innodb_stats_transient_sample_pages&quot;}].</p>
                     * @param _instanceParamList <p>List of instance parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;innodb_stats_transient_sample_pages&quot;}].</p>
                     * 
                     */
                    void SetInstanceParamList(const std::vector<ModifyParamItem>& _instanceParamList);

                    /**
                     * 判断参数 InstanceParamList 是否已赋值
                     * @return InstanceParamList 是否已赋值
                     * 
                     */
                    bool InstanceParamListHasBeenSet() const;

                    /**
                     * 获取<p>yes: modify within the maintenance window. no: execute immediately (default value).</p>
                     * @return IsInMaintainPeriod <p>yes: modify within the maintenance window. no: execute immediately (default value).</p>
                     * 
                     */
                    std::string GetIsInMaintainPeriod() const;

                    /**
                     * 设置<p>yes: modify within the maintenance window. no: execute immediately (default value).</p>
                     * @param _isInMaintainPeriod <p>yes: modify within the maintenance window. no: execute immediately (default value).</p>
                     * 
                     */
                    void SetIsInMaintainPeriod(const std::string& _isInMaintainPeriod);

                    /**
                     * 判断参数 IsInMaintainPeriod 是否已赋值
                     * @return IsInMaintainPeriod 是否已赋值
                     * 
                     */
                    bool IsInMaintainPeriodHasBeenSet() const;

                private:

                    /**
                     * <p>Cluster ID.</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>Instance ID.</p>
                     */
                    std::vector<std::string> m_instanceIds;
                    bool m_instanceIdsHasBeenSet;

                    /**
                     * <p>List of cluster parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;auto_increment_increment&quot;}].</p>
                     */
                    std::vector<ModifyParamItem> m_clusterParamList;
                    bool m_clusterParamListHasBeenSet;

                    /**
                     * <p>List of instance parameters, for example, [{           &quot;CurrentValue&quot;:&quot;2&quot;,        &quot;ParamName&quot;:&quot;innodb_stats_transient_sample_pages&quot;}].</p>
                     */
                    std::vector<ModifyParamItem> m_instanceParamList;
                    bool m_instanceParamListHasBeenSet;

                    /**
                     * <p>yes: modify within the maintenance window. no: execute immediately (default value).</p>
                     */
                    std::string m_isInMaintainPeriod;
                    bool m_isInMaintainPeriodHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CYNOSDB_V20190107_MODEL_MODIFYINSTANCEPARAMREQUEST_H_
