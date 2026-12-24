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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELSCOPE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELSCOPE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTimeWindowConfig.h>
#include <tencentcloud/cngw/v20230418/model/AIGWModelTimeWindow.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Available scope of AI gateway models
                */
                class AIGWModelScope : public AbstractModel
                {
                public:
                    AIGWModelScope();
                    ~AIGWModelScope() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Scope type.</p><p>Enumeration values:</p><ul><li>ALL: Allow all access</li><li>ALLOWLIST: List of models allowed to access</li><li>MAG: Model access group</li></ul>
                     * @return ScopeType <p>Scope type.</p><p>Enumeration values:</p><ul><li>ALL: Allow all access</li><li>ALLOWLIST: List of models allowed to access</li><li>MAG: Model access group</li></ul>
                     * 
                     */
                    std::string GetScopeType() const;

                    /**
                     * 设置<p>Scope type.</p><p>Enumeration values:</p><ul><li>ALL: Allow all access</li><li>ALLOWLIST: List of models allowed to access</li><li>MAG: Model access group</li></ul>
                     * @param _scopeType <p>Scope type.</p><p>Enumeration values:</p><ul><li>ALL: Allow all access</li><li>ALLOWLIST: List of models allowed to access</li><li>MAG: Model access group</li></ul>
                     * 
                     */
                    void SetScopeType(const std::string& _scopeType);

                    /**
                     * 判断参数 ScopeType 是否已赋值
                     * @return ScopeType 是否已赋值
                     * 
                     */
                    bool ScopeTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of models allowed to access. Set this parameter when ScopeType=ALLOWLIST.</p>
                     * @return AllowList <p>List of models allowed to access. Set this parameter when ScopeType=ALLOWLIST.</p>
                     * 
                     */
                    std::vector<std::string> GetAllowList() const;

                    /**
                     * 设置<p>List of models allowed to access. Set this parameter when ScopeType=ALLOWLIST.</p>
                     * @param _allowList <p>List of models allowed to access. Set this parameter when ScopeType=ALLOWLIST.</p>
                     * 
                     */
                    void SetAllowList(const std::vector<std::string>& _allowList);

                    /**
                     * 判断参数 AllowList 是否已赋值
                     * @return AllowList 是否已赋值
                     * 
                     */
                    bool AllowListHasBeenSet() const;

                    /**
                     * 获取<p>Model access group. Set this parameter when ScopeType=MAG.</p>
                     * @return MagRefs <p>Model access group. Set this parameter when ScopeType=MAG.</p>
                     * 
                     */
                    std::vector<std::string> GetMagRefs() const;

                    /**
                     * 设置<p>Model access group. Set this parameter when ScopeType=MAG.</p>
                     * @param _magRefs <p>Model access group. Set this parameter when ScopeType=MAG.</p>
                     * 
                     */
                    void SetMagRefs(const std::vector<std::string>& _magRefs);

                    /**
                     * 判断参数 MagRefs 是否已赋值
                     * @return MagRefs 是否已赋值
                     * 
                     */
                    bool MagRefsHasBeenSet() const;

                    /**
                     * 获取<p>List of models and providers allowed to access. If set, this list is used as the model scope.</p>
                     * @return AllowedModels <p>List of models and providers allowed to access. If set, this list is used as the model scope.</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetAllowedModels() const;

                    /**
                     * 设置<p>List of models and providers allowed to access. If set, this list is used as the model scope.</p>
                     * @param _allowedModels <p>List of models and providers allowed to access. If set, this list is used as the model scope.</p>
                     * 
                     */
                    void SetAllowedModels(const std::vector<AIGWAllowedModel>& _allowedModels);

                    /**
                     * 判断参数 AllowedModels 是否已赋值
                     * @return AllowedModels 是否已赋值
                     * 
                     */
                    bool AllowedModelsHasBeenSet() const;

                    /**
                     * 获取<p>Unified time window for the ALL or MAG scope. This parameter is mutually exclusive with ModelTimeWindows.</p>
                     * @return TimeWindow <p>Unified time window for the ALL or MAG scope. This parameter is mutually exclusive with ModelTimeWindows.</p>
                     * 
                     */
                    AIGWTimeWindowConfig GetTimeWindow() const;

                    /**
                     * 设置<p>Unified time window for the ALL or MAG scope. This parameter is mutually exclusive with ModelTimeWindows.</p>
                     * @param _timeWindow <p>Unified time window for the ALL or MAG scope. This parameter is mutually exclusive with ModelTimeWindows.</p>
                     * 
                     */
                    void SetTimeWindow(const AIGWTimeWindowConfig& _timeWindow);

                    /**
                     * 判断参数 TimeWindow 是否已赋值
                     * @return TimeWindow 是否已赋值
                     * 
                     */
                    bool TimeWindowHasBeenSet() const;

                    /**
                     * 获取<p>Time window for each model and provider combination within the ALLOWLIST scope.</p>
                     * @return ModelTimeWindows <p>Time window for each model and provider combination within the ALLOWLIST scope.</p>
                     * 
                     */
                    std::vector<AIGWModelTimeWindow> GetModelTimeWindows() const;

                    /**
                     * 设置<p>Time window for each model and provider combination within the ALLOWLIST scope.</p>
                     * @param _modelTimeWindows <p>Time window for each model and provider combination within the ALLOWLIST scope.</p>
                     * 
                     */
                    void SetModelTimeWindows(const std::vector<AIGWModelTimeWindow>& _modelTimeWindows);

                    /**
                     * 判断参数 ModelTimeWindows 是否已赋值
                     * @return ModelTimeWindows 是否已赋值
                     * 
                     */
                    bool ModelTimeWindowsHasBeenSet() const;

                private:

                    /**
                     * <p>Scope type.</p><p>Enumeration values:</p><ul><li>ALL: Allow all access</li><li>ALLOWLIST: List of models allowed to access</li><li>MAG: Model access group</li></ul>
                     */
                    std::string m_scopeType;
                    bool m_scopeTypeHasBeenSet;

                    /**
                     * <p>List of models allowed to access. Set this parameter when ScopeType=ALLOWLIST.</p>
                     */
                    std::vector<std::string> m_allowList;
                    bool m_allowListHasBeenSet;

                    /**
                     * <p>Model access group. Set this parameter when ScopeType=MAG.</p>
                     */
                    std::vector<std::string> m_magRefs;
                    bool m_magRefsHasBeenSet;

                    /**
                     * <p>List of models and providers allowed to access. If set, this list is used as the model scope.</p>
                     */
                    std::vector<AIGWAllowedModel> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                    /**
                     * <p>Unified time window for the ALL or MAG scope. This parameter is mutually exclusive with ModelTimeWindows.</p>
                     */
                    AIGWTimeWindowConfig m_timeWindow;
                    bool m_timeWindowHasBeenSet;

                    /**
                     * <p>Time window for each model and provider combination within the ALLOWLIST scope.</p>
                     */
                    std::vector<AIGWModelTimeWindow> m_modelTimeWindows;
                    bool m_modelTimeWindowsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELSCOPE_H_
