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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/makers/v20261113/model/EnvironmentVariableInput.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyEnvironment request structure.
                */
                class ModifyEnvironmentRequest : public AbstractModel
                {
                public:
                    ModifyEnvironmentRequest();
                    ~ModifyEnvironmentRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers site ID</p>
                     * @return ZoneId <p>Makers site ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers site ID</p>
                     * @param _zoneId <p>Makers site ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Project ID</p>
                     * @return ProjectId <p>Project ID</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>Project ID</p>
                     * @param _projectId <p>Project ID</p>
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
                     * 获取<p>Identifier of the environment to modify (case-insensitive). Built-in environments: Production and Preview</p>
                     * @return Slug <p>Identifier of the environment to modify (case-insensitive). Built-in environments: Production and Preview</p>
                     * 
                     */
                    std::string GetSlug() const;

                    /**
                     * 设置<p>Identifier of the environment to modify (case-insensitive). Built-in environments: Production and Preview</p>
                     * @param _slug <p>Identifier of the environment to modify (case-insensitive). Built-in environments: Production and Preview</p>
                     * 
                     */
                    void SetSlug(const std::string& _slug);

                    /**
                     * 判断参数 Slug 是否已赋值
                     * @return Slug 是否已赋值
                     * 
                     */
                    bool SlugHasBeenSet() const;

                    /**
                     * 获取<p>Environment name, 2 to 32 characters. Built-in environments cannot be modified</p>
                     * @return Name <p>Environment name, 2 to 32 characters. Built-in environments cannot be modified</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Environment name, 2 to 32 characters. Built-in environments cannot be modified</p>
                     * @param _name <p>Environment name, 2 to 32 characters. Built-in environments cannot be modified</p>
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
                     * 获取<p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Passing this parameter replaces the entire list, and the rules cannot overlap with those of other environments in the project</p>
                     * @return Branches <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Passing this parameter replaces the entire list, and the rules cannot overlap with those of other environments in the project</p>
                     * 
                     */
                    std::vector<std::string> GetBranches() const;

                    /**
                     * 设置<p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Passing this parameter replaces the entire list, and the rules cannot overlap with those of other environments in the project</p>
                     * @param _branches <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Passing this parameter replaces the entire list, and the rules cannot overlap with those of other environments in the project</p>
                     * 
                     */
                    void SetBranches(const std::vector<std::string>& _branches);

                    /**
                     * 判断参数 Branches 是否已赋值
                     * @return Branches 是否已赋值
                     * 
                     */
                    bool BranchesHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether to deploy automatically when associated branches are pushed. This parameter does not take effect for the Production environment</p>
                     * @return AutoDeploy <p>Indicates whether to deploy automatically when associated branches are pushed. This parameter does not take effect for the Production environment</p>
                     * 
                     */
                    bool GetAutoDeploy() const;

                    /**
                     * 设置<p>Indicates whether to deploy automatically when associated branches are pushed. This parameter does not take effect for the Production environment</p>
                     * @param _autoDeploy <p>Indicates whether to deploy automatically when associated branches are pushed. This parameter does not take effect for the Production environment</p>
                     * 
                     */
                    void SetAutoDeploy(const bool& _autoDeploy);

                    /**
                     * 判断参数 AutoDeploy 是否已赋值
                     * @return AutoDeploy 是否已赋值
                     * 
                     */
                    bool AutoDeployHasBeenSet() const;

                    /**
                     * 获取<p>Environment-specific environment variables. If this parameter is not passed, the variables remain unchanged. If it is passed (including an empty array), all variables are replaced: Variables not in the list are deleted, and new keys are added</p>
                     * @return EnvVars <p>Environment-specific environment variables. If this parameter is not passed, the variables remain unchanged. If it is passed (including an empty array), all variables are replaced: Variables not in the list are deleted, and new keys are added</p>
                     * 
                     */
                    std::vector<EnvironmentVariableInput> GetEnvVars() const;

                    /**
                     * 设置<p>Environment-specific environment variables. If this parameter is not passed, the variables remain unchanged. If it is passed (including an empty array), all variables are replaced: Variables not in the list are deleted, and new keys are added</p>
                     * @param _envVars <p>Environment-specific environment variables. If this parameter is not passed, the variables remain unchanged. If it is passed (including an empty array), all variables are replaced: Variables not in the list are deleted, and new keys are added</p>
                     * 
                     */
                    void SetEnvVars(const std::vector<EnvironmentVariableInput>& _envVars);

                    /**
                     * 判断参数 EnvVars 是否已赋值
                     * @return EnvVars 是否已赋值
                     * 
                     */
                    bool EnvVarsHasBeenSet() const;

                private:

                    /**
                     * <p>Makers site ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Project ID</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>Identifier of the environment to modify (case-insensitive). Built-in environments: Production and Preview</p>
                     */
                    std::string m_slug;
                    bool m_slugHasBeenSet;

                    /**
                     * <p>Environment name, 2 to 32 characters. Built-in environments cannot be modified</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Passing this parameter replaces the entire list, and the rules cannot overlap with those of other environments in the project</p>
                     */
                    std::vector<std::string> m_branches;
                    bool m_branchesHasBeenSet;

                    /**
                     * <p>Indicates whether to deploy automatically when associated branches are pushed. This parameter does not take effect for the Production environment</p>
                     */
                    bool m_autoDeploy;
                    bool m_autoDeployHasBeenSet;

                    /**
                     * <p>Environment-specific environment variables. If this parameter is not passed, the variables remain unchanged. If it is passed (including an empty array), all variables are replaced: Variables not in the list are deleted, and new keys are added</p>
                     */
                    std::vector<EnvironmentVariableInput> m_envVars;
                    bool m_envVarsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYENVIRONMENTREQUEST_H_
