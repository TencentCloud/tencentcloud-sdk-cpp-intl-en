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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEHOSTIMAGELISTREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEHOSTIMAGELISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/Filter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeHostImageList request structure.
                */
                class DescribeHostImageListRequest : public AbstractModel
                {
                public:
                    DescribeHostImageListRequest();
                    ~DescribeHostImageListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Group account member id</p>
                     * @return MemberId <p>Group account member id</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Group account member id</p>
                     * @param _memberId <p>Group account member id</p>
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
                     * 获取<p>Cluster CA certificate MD5 (32-bit hexadecimal). Being empty indicates querying all images (without enriching risk information); when not empty, filter by cluster and enrich scan status + vulnerability/Trojan/sensitive information count + scan time. Input limitation: length must equal 32 characters</p>
                     * @return ClusterCaMD5 <p>Cluster CA certificate MD5 (32-bit hexadecimal). Being empty indicates querying all images (without enriching risk information); when not empty, filter by cluster and enrich scan status + vulnerability/Trojan/sensitive information count + scan time. Input limitation: length must equal 32 characters</p>
                     * 
                     */
                    std::string GetClusterCaMD5() const;

                    /**
                     * 设置<p>Cluster CA certificate MD5 (32-bit hexadecimal). Being empty indicates querying all images (without enriching risk information); when not empty, filter by cluster and enrich scan status + vulnerability/Trojan/sensitive information count + scan time. Input limitation: length must equal 32 characters</p>
                     * @param _clusterCaMD5 <p>Cluster CA certificate MD5 (32-bit hexadecimal). Being empty indicates querying all images (without enriching risk information); when not empty, filter by cluster and enrich scan status + vulnerability/Trojan/sensitive information count + scan time. Input limitation: length must equal 32 characters</p>
                     * 
                     */
                    void SetClusterCaMD5(const std::string& _clusterCaMD5);

                    /**
                     * 判断参数 ClusterCaMD5 是否已赋值
                     * @return ClusterCaMD5 是否已赋值
                     * 
                     */
                    bool ClusterCaMD5HasBeenSet() const;

                    /**
                     * 获取<p>Common ListFilter structure (including Filters array + ListFindOption pagination). Supported filter fields: Host / ImageId / ImageName / HasRunningContainer. Sorting fields: CreateTime / ContainerCount / HostCount / ImageName, default id</p>
                     * @return Filter <p>Common ListFilter structure (including Filters array + ListFindOption pagination). Supported filter fields: Host / ImageId / ImageName / HasRunningContainer. Sorting fields: CreateTime / ContainerCount / HostCount / ImageName, default id</p>
                     * 
                     */
                    Filter GetFilter() const;

                    /**
                     * 设置<p>Common ListFilter structure (including Filters array + ListFindOption pagination). Supported filter fields: Host / ImageId / ImageName / HasRunningContainer. Sorting fields: CreateTime / ContainerCount / HostCount / ImageName, default id</p>
                     * @param _filter <p>Common ListFilter structure (including Filters array + ListFindOption pagination). Supported filter fields: Host / ImageId / ImageName / HasRunningContainer. Sorting fields: CreateTime / ContainerCount / HostCount / ImageName, default id</p>
                     * 
                     */
                    void SetFilter(const Filter& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                private:

                    /**
                     * <p>Group account member id</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Cluster CA certificate MD5 (32-bit hexadecimal). Being empty indicates querying all images (without enriching risk information); when not empty, filter by cluster and enrich scan status + vulnerability/Trojan/sensitive information count + scan time. Input limitation: length must equal 32 characters</p>
                     */
                    std::string m_clusterCaMD5;
                    bool m_clusterCaMD5HasBeenSet;

                    /**
                     * <p>Common ListFilter structure (including Filters array + ListFindOption pagination). Supported filter fields: Host / ImageId / ImageName / HasRunningContainer. Sorting fields: CreateTime / ContainerCount / HostCount / ImageName, default id</p>
                     */
                    Filter m_filter;
                    bool m_filterHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBEHOSTIMAGELISTREQUEST_H_
