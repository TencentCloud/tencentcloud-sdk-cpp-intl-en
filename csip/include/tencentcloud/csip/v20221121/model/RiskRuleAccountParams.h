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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEACCOUNTPARAMS_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEACCOUNTPARAMS_H_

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
                * Cloud resource configuration check for a single account parameter configuration
                */
                class RiskRuleAccountParams : public AbstractModel
                {
                public:
                    RiskRuleAccountParams();
                    ~RiskRuleAccountParams() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>User AppID.</p>
                     * @return AppID <p>User AppID.</p>
                     * 
                     */
                    uint64_t GetAppID() const;

                    /**
                     * 设置<p>User AppID.</p>
                     * @param _appID <p>User AppID.</p>
                     * 
                     */
                    void SetAppID(const uint64_t& _appID);

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取<p>Custom configuration parameter information.</p>
                     * @return Params <p>Custom configuration parameter information.</p>
                     * 
                     */
                    std::string GetParams() const;

                    /**
                     * 设置<p>Custom configuration parameter information.</p>
                     * @param _params <p>Custom configuration parameter information.</p>
                     * 
                     */
                    void SetParams(const std::string& _params);

                    /**
                     * 判断参数 Params 是否已赋值
                     * @return Params 是否已赋值
                     * 
                     */
                    bool ParamsHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether it is configured.</p>
                     * @return IsCustomized <p>Indicates whether it is configured.</p>
                     * 
                     */
                    bool GetIsCustomized() const;

                    /**
                     * 设置<p>Indicates whether it is configured.</p>
                     * @param _isCustomized <p>Indicates whether it is configured.</p>
                     * 
                     */
                    void SetIsCustomized(const bool& _isCustomized);

                    /**
                     * 判断参数 IsCustomized 是否已赋值
                     * @return IsCustomized 是否已赋值
                     * 
                     */
                    bool IsCustomizedHasBeenSet() const;

                    /**
                     * 获取<p>Invalid parameter key.</p>
                     * @return InvalidKeys <p>Invalid parameter key.</p>
                     * 
                     */
                    std::vector<std::string> GetInvalidKeys() const;

                    /**
                     * 设置<p>Invalid parameter key.</p>
                     * @param _invalidKeys <p>Invalid parameter key.</p>
                     * 
                     */
                    void SetInvalidKeys(const std::vector<std::string>& _invalidKeys);

                    /**
                     * 判断参数 InvalidKeys 是否已赋值
                     * @return InvalidKeys 是否已赋值
                     * 
                     */
                    bool InvalidKeysHasBeenSet() const;

                    /**
                     * 获取<p>Latest update time.</p>
                     * @return UpdateTime <p>Latest update time.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Latest update time.</p>
                     * @param _updateTime <p>Latest update time.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>User AppID.</p>
                     */
                    uint64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * <p>Custom configuration parameter information.</p>
                     */
                    std::string m_params;
                    bool m_paramsHasBeenSet;

                    /**
                     * <p>Indicates whether it is configured.</p>
                     */
                    bool m_isCustomized;
                    bool m_isCustomizedHasBeenSet;

                    /**
                     * <p>Invalid parameter key.</p>
                     */
                    std::vector<std::string> m_invalidKeys;
                    bool m_invalidKeysHasBeenSet;

                    /**
                     * <p>Latest update time.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RISKRULEACCOUNTPARAMS_H_
