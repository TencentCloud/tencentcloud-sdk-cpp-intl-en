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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLVERSION_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLVERSION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * mcp tool version information.
                */
                class AIGWMCPToolVersion : public AbstractModel
                {
                public:
                    AIGWMCPToolVersion();
                    ~AIGWMCPToolVersion() = default;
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
                     * 获取<p>Creator.</p>
                     * @return Creator <p>Creator.</p>
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 设置<p>Creator.</p>
                     * @param _creator <p>Creator.</p>
                     * 
                     */
                    void SetCreator(const std::string& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取<p>Whether it is effective.</p>
                     * @return IsActive <p>Whether it is effective.</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>Whether it is effective.</p>
                     * @param _isActive <p>Whether it is effective.</p>
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                    /**
                     * 获取<p>Total parameters.</p>
                     * @return TotalParam <p>Total parameters.</p>
                     * 
                     */
                    uint64_t GetTotalParam() const;

                    /**
                     * 设置<p>Total parameters.</p>
                     * @param _totalParam <p>Total parameters.</p>
                     * 
                     */
                    void SetTotalParam(const uint64_t& _totalParam);

                    /**
                     * 判断参数 TotalParam 是否已赋值
                     * @return TotalParam 是否已赋值
                     * 
                     */
                    bool TotalParamHasBeenSet() const;

                    /**
                     * 获取<p>Version number.</p>
                     * @return Version <p>Version number.</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Version number.</p>
                     * @param _version <p>Version number.</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                private:

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Creator.</p>
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * <p>Whether it is effective.</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                    /**
                     * <p>Total parameters.</p>
                     */
                    uint64_t m_totalParam;
                    bool m_totalParamHasBeenSet;

                    /**
                     * <p>Version number.</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLVERSION_H_
