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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWHeaderRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * MCP routing object.
                */
                class AIGWMCPRoute : public AbstractModel
                {
                public:
                    AIGWMCPRoute();
                    ~AIGWMCPRoute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Route expression.</p>
                     * @return Expression <p>Route expression.</p>
                     * 
                     */
                    std::string GetExpression() const;

                    /**
                     * 设置<p>Route expression.</p>
                     * @param _expression <p>Route expression.</p>
                     * 
                     */
                    void SetExpression(const std::string& _expression);

                    /**
                     * 判断参数 Expression 是否已赋值
                     * @return Expression 是否已赋值
                     * 
                     */
                    bool ExpressionHasBeenSet() const;

                    /**
                     * 获取<p>Header matching rule.</p>
                     * @return HeaderMatch <p>Header matching rule.</p>
                     * 
                     */
                    std::vector<AIGWHeaderRule> GetHeaderMatch() const;

                    /**
                     * 设置<p>Header matching rule.</p>
                     * @param _headerMatch <p>Header matching rule.</p>
                     * 
                     */
                    void SetHeaderMatch(const std::vector<AIGWHeaderRule>& _headerMatch);

                    /**
                     * 判断参数 HeaderMatch 是否已赋值
                     * @return HeaderMatch 是否已赋值
                     * 
                     */
                    bool HeaderMatchHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is the default route.</p><p>Enumeration values:</p><ul><li>true: Yes</li><li>false: No</li></ul>
                     * @return IsDefault <p>Whether it is the default route.</p><p>Enumeration values:</p><ul><li>true: Yes</li><li>false: No</li></ul>
                     * 
                     */
                    bool GetIsDefault() const;

                    /**
                     * 设置<p>Whether it is the default route.</p><p>Enumeration values:</p><ul><li>true: Yes</li><li>false: No</li></ul>
                     * @param _isDefault <p>Whether it is the default route.</p><p>Enumeration values:</p><ul><li>true: Yes</li><li>false: No</li></ul>
                     * 
                     */
                    void SetIsDefault(const bool& _isDefault);

                    /**
                     * 判断参数 IsDefault 是否已赋值
                     * @return IsDefault 是否已赋值
                     * 
                     */
                    bool IsDefaultHasBeenSet() const;

                    /**
                     * 获取<p>http path</p>
                     * @return Methods <p>http path</p>
                     * 
                     */
                    std::vector<std::string> GetMethods() const;

                    /**
                     * 设置<p>http path</p>
                     * @param _methods <p>http path</p>
                     * 
                     */
                    void SetMethods(const std::vector<std::string>& _methods);

                    /**
                     * 判断参数 Methods 是否已赋值
                     * @return Methods 是否已赋值
                     * 
                     */
                    bool MethodsHasBeenSet() const;

                    /**
                     * 获取<p>Route name.</p>
                     * @return Name <p>Route name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Route name.</p>
                     * @param _name <p>Route name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Route path.</p>
                     * @return Path <p>Route path.</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>Route path.</p>
                     * @param _path <p>Route path.</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>Path matching method.</p><p>Enumeration values:</p><ul><li>Exact</li><li>Prefix</li><li>Regex</li></ul>
                     * @return PathMatchType <p>Path matching method.</p><p>Enumeration values:</p><ul><li>Exact</li><li>Prefix</li><li>Regex</li></ul>
                     * 
                     */
                    std::string GetPathMatchType() const;

                    /**
                     * 设置<p>Path matching method.</p><p>Enumeration values:</p><ul><li>Exact</li><li>Prefix</li><li>Regex</li></ul>
                     * @param _pathMatchType <p>Path matching method.</p><p>Enumeration values:</p><ul><li>Exact</li><li>Prefix</li><li>Regex</li></ul>
                     * 
                     */
                    void SetPathMatchType(const std::string& _pathMatchType);

                    /**
                     * 判断参数 PathMatchType 是否已赋值
                     * @return PathMatchType 是否已赋值
                     * 
                     */
                    bool PathMatchTypeHasBeenSet() const;

                    /**
                     * 获取<p>Priority.</p>
                     * @return Priority <p>Priority.</p>
                     * 
                     */
                    uint64_t GetPriority() const;

                    /**
                     * 设置<p>Priority.</p>
                     * @param _priority <p>Priority.</p>
                     * 
                     */
                    void SetPriority(const uint64_t& _priority);

                    /**
                     * 判断参数 Priority 是否已赋值
                     * @return Priority 是否已赋值
                     * 
                     */
                    bool PriorityHasBeenSet() const;

                    /**
                     * 获取<p>Route ID.</p>
                     * @return RouteId <p>Route ID.</p>
                     * 
                     */
                    std::string GetRouteId() const;

                    /**
                     * 设置<p>Route ID.</p>
                     * @param _routeId <p>Route ID.</p>
                     * 
                     */
                    void SetRouteId(const std::string& _routeId);

                    /**
                     * 判断参数 RouteId 是否已赋值
                     * @return RouteId 是否已赋值
                     * 
                     */
                    bool RouteIdHasBeenSet() const;

                    /**
                     * 获取<p>Enablement/disablement status.</p><p>Enumeration values:</p><ul><li>Enabled: Enable</li><li>Disabled: Disable</li></ul>
                     * @return Status <p>Enablement/disablement status.</p><p>Enumeration values:</p><ul><li>Enabled: Enable</li><li>Disabled: Disable</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>Enablement/disablement status.</p><p>Enumeration values:</p><ul><li>Enabled: Enable</li><li>Disabled: Disable</li></ul>
                     * @param _status <p>Enablement/disablement status.</p><p>Enumeration values:</p><ul><li>Enabled: Enable</li><li>Disabled: Disable</li></ul>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Whether to enable the feature of retaining the original Host.</p>
                     * @return PreserveHost <p>Whether to enable the feature of retaining the original Host.</p>
                     * 
                     */
                    bool GetPreserveHost() const;

                    /**
                     * 设置<p>Whether to enable the feature of retaining the original Host.</p>
                     * @param _preserveHost <p>Whether to enable the feature of retaining the original Host.</p>
                     * 
                     */
                    void SetPreserveHost(const bool& _preserveHost);

                    /**
                     * 判断参数 PreserveHost 是否已赋值
                     * @return PreserveHost 是否已赋值
                     * 
                     */
                    bool PreserveHostHasBeenSet() const;

                    /**
                     * 获取<p>Route description.</p>
                     * @return Description <p>Route description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Route description.</p>
                     * @param _description <p>Route description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Route expression.</p>
                     */
                    std::string m_expression;
                    bool m_expressionHasBeenSet;

                    /**
                     * <p>Header matching rule.</p>
                     */
                    std::vector<AIGWHeaderRule> m_headerMatch;
                    bool m_headerMatchHasBeenSet;

                    /**
                     * <p>Whether it is the default route.</p><p>Enumeration values:</p><ul><li>true: Yes</li><li>false: No</li></ul>
                     */
                    bool m_isDefault;
                    bool m_isDefaultHasBeenSet;

                    /**
                     * <p>http path</p>
                     */
                    std::vector<std::string> m_methods;
                    bool m_methodsHasBeenSet;

                    /**
                     * <p>Route name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Route path.</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>Path matching method.</p><p>Enumeration values:</p><ul><li>Exact</li><li>Prefix</li><li>Regex</li></ul>
                     */
                    std::string m_pathMatchType;
                    bool m_pathMatchTypeHasBeenSet;

                    /**
                     * <p>Priority.</p>
                     */
                    uint64_t m_priority;
                    bool m_priorityHasBeenSet;

                    /**
                     * <p>Route ID.</p>
                     */
                    std::string m_routeId;
                    bool m_routeIdHasBeenSet;

                    /**
                     * <p>Enablement/disablement status.</p><p>Enumeration values:</p><ul><li>Enabled: Enable</li><li>Disabled: Disable</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Whether to enable the feature of retaining the original Host.</p>
                     */
                    bool m_preserveHost;
                    bool m_preserveHostHasBeenSet;

                    /**
                     * <p>Route description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPROUTE_H_
