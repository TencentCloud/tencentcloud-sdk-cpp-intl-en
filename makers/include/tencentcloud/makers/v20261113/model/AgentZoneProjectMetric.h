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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTZONEPROJECTMETRIC_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTZONEPROJECTMETRIC_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Call details of a single Agent project under the site
                */
                class AgentZoneProjectMetric : public AbstractModel
                {
                public:
                    AgentZoneProjectMetric();
                    ~AgentZoneProjectMetric() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Project ID.</p>
                     * @return ProjectId <p>Project ID.</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID.</p>
                     * @param _projectId <p>Project ID.</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>Project name.</p>
                     * @return ProjectName <p>Project name.</p>
                     * 
                     */
                    std::string GetProjectName() const;

                    /**
                     * 设置<p>Project name.</p>
                     * @param _projectName <p>Project name.</p>
                     * 
                     */
                    void SetProjectName(const std::string& _projectName);

                    /**
                     * 判断参数 ProjectName 是否已赋值
                     * @return ProjectName 是否已赋值
                     * 
                     */
                    bool ProjectNameHasBeenSet() const;

                    /**
                     * 获取<p>Number of Agent invocations</p>
                     * @return AgentCall <p>Number of Agent invocations</p>
                     * 
                     */
                    int64_t GetAgentCall() const;

                    /**
                     * 设置<p>Number of Agent invocations</p>
                     * @param _agentCall <p>Number of Agent invocations</p>
                     * 
                     */
                    void SetAgentCall(const int64_t& _agentCall);

                    /**
                     * 判断参数 AgentCall 是否已赋值
                     * @return AgentCall 是否已赋值
                     * 
                     */
                    bool AgentCallHasBeenSet() const;

                    /**
                     * 获取<p>Number of model invocations</p>
                     * @return ModelCall <p>Number of model invocations</p>
                     * 
                     */
                    int64_t GetModelCall() const;

                    /**
                     * 设置<p>Number of model invocations</p>
                     * @param _modelCall <p>Number of model invocations</p>
                     * 
                     */
                    void SetModelCall(const int64_t& _modelCall);

                    /**
                     * 判断参数 ModelCall 是否已赋值
                     * @return ModelCall 是否已赋值
                     * 
                     */
                    bool ModelCallHasBeenSet() const;

                private:

                    /**
                     * <p>Project ID.</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Project name.</p>
                     */
                    std::string m_projectName;
                    bool m_projectNameHasBeenSet;

                    /**
                     * <p>Number of Agent invocations</p>
                     */
                    int64_t m_agentCall;
                    bool m_agentCallHasBeenSet;

                    /**
                     * <p>Number of model invocations</p>
                     */
                    int64_t m_modelCall;
                    bool m_modelCallHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_AGENTZONEPROJECTMETRIC_H_
