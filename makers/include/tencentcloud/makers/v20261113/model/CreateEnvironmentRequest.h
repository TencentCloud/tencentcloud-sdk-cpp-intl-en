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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEENVIRONMENTREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEENVIRONMENTREQUEST_H_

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
                * CreateEnvironment request structure.
                */
                class CreateEnvironmentRequest : public AbstractModel
                {
                public:
                    CreateEnvironmentRequest();
                    ~CreateEnvironmentRequest() = default;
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
                     * 获取<p>Environment name, 2–32 characters</p>
                     * @return Name <p>Environment name, 2–32 characters</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Environment name, 2–32 characters</p>
                     * @param _name <p>Environment name, 2–32 characters</p>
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
                     * 获取<p>Environment identifier, 2–32 characters. Only letters, digits, and hyphens are supported, and it must start and end with a letter or digit. It is unique within a project (case-insensitive). If not passed, it is automatically generated from Name.</p>
                     * @return Slug <p>Environment identifier, 2–32 characters. Only letters, digits, and hyphens are supported, and it must start and end with a letter or digit. It is unique within a project (case-insensitive). If not passed, it is automatically generated from Name.</p>
                     * 
                     */
                    std::string GetSlug() const;

                    /**
                     * 设置<p>Environment identifier, 2–32 characters. Only letters, digits, and hyphens are supported, and it must start and end with a letter or digit. It is unique within a project (case-insensitive). If not passed, it is automatically generated from Name.</p>
                     * @param _slug <p>Environment identifier, 2–32 characters. Only letters, digits, and hyphens are supported, and it must start and end with a letter or digit. It is unique within a project (case-insensitive). If not passed, it is automatically generated from Name.</p>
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
                     * 获取<p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Branch rules cannot overlap with those of other environments in the project. If not passed, it is empty by default.</p>
                     * @return Branches <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Branch rules cannot overlap with those of other environments in the project. If not passed, it is empty by default.</p>
                     * 
                     */
                    std::vector<std::string> GetBranches() const;

                    /**
                     * 设置<p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Branch rules cannot overlap with those of other environments in the project. If not passed, it is empty by default.</p>
                     * @param _branches <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Branch rules cannot overlap with those of other environments in the project. If not passed, it is empty by default.</p>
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
                     * 获取<p>Whether to automatically deploy when a push is made to the associated branch. Default value: false.</p>
                     * @return AutoDeploy <p>Whether to automatically deploy when a push is made to the associated branch. Default value: false.</p>
                     * 
                     */
                    bool GetAutoDeploy() const;

                    /**
                     * 设置<p>Whether to automatically deploy when a push is made to the associated branch. Default value: false.</p>
                     * @param _autoDeploy <p>Whether to automatically deploy when a push is made to the associated branch. Default value: false.</p>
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
                     * 获取<p>Environment-specific environment variables. After creation, the scope is fixed to the current environment.</p>
                     * @return EnvVars <p>Environment-specific environment variables. After creation, the scope is fixed to the current environment.</p>
                     * 
                     */
                    std::vector<EnvironmentVariableInput> GetEnvVars() const;

                    /**
                     * 设置<p>Environment-specific environment variables. After creation, the scope is fixed to the current environment.</p>
                     * @param _envVars <p>Environment-specific environment variables. After creation, the scope is fixed to the current environment.</p>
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
                     * <p>Environment name, 2–32 characters</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Environment identifier, 2–32 characters. Only letters, digits, and hyphens are supported, and it must start and end with a letter or digit. It is unique within a project (case-insensitive). If not passed, it is automatically generated from Name.</p>
                     */
                    std::string m_slug;
                    bool m_slugHasBeenSet;

                    /**
                     * <p>List of associated Git branch rules. glob wildcards are supported, and each rule can contain up to 255 characters. Branch rules cannot overlap with those of other environments in the project. If not passed, it is empty by default.</p>
                     */
                    std::vector<std::string> m_branches;
                    bool m_branchesHasBeenSet;

                    /**
                     * <p>Whether to automatically deploy when a push is made to the associated branch. Default value: false.</p>
                     */
                    bool m_autoDeploy;
                    bool m_autoDeployHasBeenSet;

                    /**
                     * <p>Environment-specific environment variables. After creation, the scope is fixed to the current environment.</p>
                     */
                    std::vector<EnvironmentVariableInput> m_envVars;
                    bool m_envVarsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CREATEENVIRONMENTREQUEST_H_
