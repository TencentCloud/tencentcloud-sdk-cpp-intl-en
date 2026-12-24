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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYAIQUOTALISTREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYAIQUOTALISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/Filter.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * DescribeCloudNativeAPIGatewayAIQuotaList request structure.
                */
                class DescribeCloudNativeAPIGatewayAIQuotaListRequest : public AbstractModel
                {
                public:
                    DescribeCloudNativeAPIGatewayAIQuotaListRequest();
                    ~DescribeCloudNativeAPIGatewayAIQuotaListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Gateway instance ID.</p>
                     * @return GatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>Gateway instance ID.</p>
                     * @param _gatewayId <p>Gateway instance ID.</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>Number of items per page.</p>
                     * @return Limit <p>Number of items per page.</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Number of items per page.</p>
                     * @param _limit <p>Number of items per page.</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>Start position.</p>
                     * @return Offset <p>Start position.</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>Start position.</p>
                     * @param _offset <p>Start position.</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>When ResourceType=User, a case-sensitive literal substring match is performed by user ID, with a maximum length of 128 bytes. Only rules for the specified user are matched. An empty string does not filter. For other principals, the original keyword search is used, with a maximum length of 60 characters.</p>
                     * @return Keyword <p>When ResourceType=User, a case-sensitive literal substring match is performed by user ID, with a maximum length of 128 bytes. Only rules for the specified user are matched. An empty string does not filter. For other principals, the original keyword search is used, with a maximum length of 60 characters.</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>When ResourceType=User, a case-sensitive literal substring match is performed by user ID, with a maximum length of 128 bytes. Only rules for the specified user are matched. An empty string does not filter. For other principals, the original keyword search is used, with a maximum length of 60 characters.</p>
                     * @param _keyword <p>When ResourceType=User, a case-sensitive literal substring match is performed by user ID, with a maximum length of 128 bytes. Only rules for the specified user are matched. An empty string does not filter. For other principals, the original keyword search is used, with a maximum length of 60 characters.</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>Filter conditions.</p>
                     * @return Filters <p>Filter conditions.</p>
                     * 
                     */
                    std::vector<Filter> GetFilters() const;

                    /**
                     * 设置<p>Filter conditions.</p>
                     * @param _filters <p>Filter conditions.</p>
                     * 
                     */
                    void SetFilters(const std::vector<Filter>& _filters);

                    /**
                     * 判断参数 Filters 是否已赋值
                     * @return Filters 是否已赋值
                     * 
                     */
                    bool FiltersHasBeenSet() const;

                    /**
                     * 获取<p>Quota alert level.</p><p>Enumeration values:</p><ul><li>Normal: Normal</li><li>Warning: Warning</li><li>NearLimit: Near limit</li><li>Exceeded: Limit exceeded</li></ul>
                     * @return AlarmLevels <p>Quota alert level.</p><p>Enumeration values:</p><ul><li>Normal: Normal</li><li>Warning: Warning</li><li>NearLimit: Near limit</li><li>Exceeded: Limit exceeded</li></ul>
                     * 
                     */
                    std::vector<std::string> GetAlarmLevels() const;

                    /**
                     * 设置<p>Quota alert level.</p><p>Enumeration values:</p><ul><li>Normal: Normal</li><li>Warning: Warning</li><li>NearLimit: Near limit</li><li>Exceeded: Limit exceeded</li></ul>
                     * @param _alarmLevels <p>Quota alert level.</p><p>Enumeration values:</p><ul><li>Normal: Normal</li><li>Warning: Warning</li><li>NearLimit: Near limit</li><li>Exceeded: Limit exceeded</li></ul>
                     * 
                     */
                    void SetAlarmLevels(const std::vector<std::string>& _alarmLevels);

                    /**
                     * 判断参数 AlarmLevels 是否已赋值
                     * @return AlarmLevels 是否已赋值
                     * 
                     */
                    bool AlarmLevelsHasBeenSet() const;

                private:

                    /**
                     * <p>Gateway instance ID.</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>Number of items per page.</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>Start position.</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>When ResourceType=User, a case-sensitive literal substring match is performed by user ID, with a maximum length of 128 bytes. Only rules for the specified user are matched. An empty string does not filter. For other principals, the original keyword search is used, with a maximum length of 60 characters.</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>Filter conditions.</p>
                     */
                    std::vector<Filter> m_filters;
                    bool m_filtersHasBeenSet;

                    /**
                     * <p>Quota alert level.</p><p>Enumeration values:</p><ul><li>Normal: Normal</li><li>Warning: Warning</li><li>NearLimit: Near limit</li><li>Exceeded: Limit exceeded</li></ul>
                     */
                    std::vector<std::string> m_alarmLevels;
                    bool m_alarmLevelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_DESCRIBECLOUDNATIVEAPIGATEWAYAIQUOTALISTREQUEST_H_
