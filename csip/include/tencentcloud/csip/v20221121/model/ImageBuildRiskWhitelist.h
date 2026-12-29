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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKWHITELIST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKWHITELIST_H_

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
                * Container image build instruction risk allowlist
                */
                class ImageBuildRiskWhitelist : public AbstractModel
                {
                public:
                    ImageBuildRiskWhitelist();
                    ~ImageBuildRiskWhitelist() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Sensitive information allowlist id.</p>
                     * @return RuleId <p>Sensitive information allowlist id.</p>
                     * 
                     */
                    uint64_t GetRuleId() const;

                    /**
                     * 设置<p>Sensitive information allowlist id.</p>
                     * @param _ruleId <p>Sensitive information allowlist id.</p>
                     * 
                     */
                    void SetRuleId(const uint64_t& _ruleId);

                    /**
                     * 判断参数 RuleId 是否已赋值
                     * @return RuleId 是否已赋值
                     * 
                     */
                    bool RuleIdHasBeenSet() const;

                    /**
                     * 获取<p>Risk rule id.</p>
                     * @return BuildRuleId <p>Risk rule id.</p>
                     * 
                     */
                    uint64_t GetBuildRuleId() const;

                    /**
                     * 设置<p>Risk rule id.</p>
                     * @param _buildRuleId <p>Risk rule id.</p>
                     * 
                     */
                    void SetBuildRuleId(const uint64_t& _buildRuleId);

                    /**
                     * 判断参数 BuildRuleId 是否已赋值
                     * @return BuildRuleId 是否已赋值
                     * 
                     */
                    bool BuildRuleIdHasBeenSet() const;

                    /**
                     * 获取<p>Risk rule name.</p>
                     * @return RuleName <p>Risk rule name.</p>
                     * 
                     */
                    std::string GetRuleName() const;

                    /**
                     * 设置<p>Risk rule name.</p>
                     * @param _ruleName <p>Risk rule name.</p>
                     * 
                     */
                    void SetRuleName(const std::string& _ruleName);

                    /**
                     * 判断参数 RuleName 是否已赋值
                     * @return RuleName 是否已赋值
                     * 
                     */
                    bool RuleNameHasBeenSet() const;

                    /**
                     * 获取<p>Build risk allowlist name.</p>
                     * @return Name <p>Build risk allowlist name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Build risk allowlist name.</p>
                     * @param _name <p>Build risk allowlist name.</p>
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
                     * 获取<p>Account name to which the allowlist belongs.</p>
                     * @return OwnerAccountName <p>Account name to which the allowlist belongs.</p>
                     * 
                     */
                    std::string GetOwnerAccountName() const;

                    /**
                     * 设置<p>Account name to which the allowlist belongs.</p>
                     * @param _ownerAccountName <p>Account name to which the allowlist belongs.</p>
                     * 
                     */
                    void SetOwnerAccountName(const std::string& _ownerAccountName);

                    /**
                     * 判断参数 OwnerAccountName 是否已赋值
                     * @return OwnerAccountName 是否已赋值
                     * 
                     */
                    bool OwnerAccountNameHasBeenSet() const;

                    /**
                     * 获取<p>uin of the account to which the allowlist belongs.</p>
                     * @return OwnerUin <p>uin of the account to which the allowlist belongs.</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>uin of the account to which the allowlist belongs.</p>
                     * @param _ownerUin <p>uin of the account to which the allowlist belongs.</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>appid of the account to which the allowlist belongs.</p>
                     * @return OwnerAppId <p>appid of the account to which the allowlist belongs.</p>
                     * 
                     */
                    uint64_t GetOwnerAppId() const;

                    /**
                     * 设置<p>appid of the account to which the allowlist belongs.</p>
                     * @param _ownerAppId <p>appid of the account to which the allowlist belongs.</p>
                     * 
                     */
                    void SetOwnerAppId(const uint64_t& _ownerAppId);

                    /**
                     * 判断参数 OwnerAppId 是否已赋值
                     * @return OwnerAppId 是否已赋值
                     * 
                     */
                    bool OwnerAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Remarks.</p>
                     * @return Remark <p>Remarks.</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>Remarks.</p>
                     * @param _remark <p>Remarks.</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Self-selected image</li><li>1: All images</li></ul>
                     * @return Scope <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Self-selected image</li><li>1: All images</li></ul>
                     * 
                     */
                    uint64_t GetScope() const;

                    /**
                     * 设置<p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Self-selected image</li><li>1: All images</li></ul>
                     * @param _scope <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Self-selected image</li><li>1: All images</li></ul>
                     * 
                     */
                    void SetScope(const uint64_t& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>Effective status.</p><p>Valid values:</p><ul><li>0: Allowlist invalid</li><li>1: Allowlist effective</li></ul>
                     * @return Status <p>Effective status.</p><p>Valid values:</p><ul><li>0: Allowlist invalid</li><li>1: Allowlist effective</li></ul>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>Effective status.</p><p>Valid values:</p><ul><li>0: Allowlist invalid</li><li>1: Allowlist effective</li></ul>
                     * @param _status <p>Effective status.</p><p>Valid values:</p><ul><li>0: Allowlist invalid</li><li>1: Allowlist effective</li></ul>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return UpdateTime <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _updateTime <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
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
                     * <p>Sensitive information allowlist id.</p>
                     */
                    uint64_t m_ruleId;
                    bool m_ruleIdHasBeenSet;

                    /**
                     * <p>Risk rule id.</p>
                     */
                    uint64_t m_buildRuleId;
                    bool m_buildRuleIdHasBeenSet;

                    /**
                     * <p>Risk rule name.</p>
                     */
                    std::string m_ruleName;
                    bool m_ruleNameHasBeenSet;

                    /**
                     * <p>Build risk allowlist name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Account name to which the allowlist belongs.</p>
                     */
                    std::string m_ownerAccountName;
                    bool m_ownerAccountNameHasBeenSet;

                    /**
                     * <p>uin of the account to which the allowlist belongs.</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>appid of the account to which the allowlist belongs.</p>
                     */
                    uint64_t m_ownerAppId;
                    bool m_ownerAppIdHasBeenSet;

                    /**
                     * <p>Remarks.</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Self-selected image</li><li>1: All images</li></ul>
                     */
                    uint64_t m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Effective status.</p><p>Valid values:</p><ul><li>0: Allowlist invalid</li><li>1: Allowlist effective</li></ul>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Update time.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKWHITELIST_H_
