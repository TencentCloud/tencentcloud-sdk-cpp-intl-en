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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEWHITELIST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEWHITELIST_H_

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
                * Container image sensitive file allowlist
                */
                class ImageSensitiveFileWhitelist : public AbstractModel
                {
                public:
                    ImageSensitiveFileWhitelist();
                    ~ImageSensitiveFileWhitelist() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Sensitive file allowlist id.</p>
                     * @return RuleId <p>Sensitive file allowlist id.</p>
                     * 
                     */
                    uint64_t GetRuleId() const;

                    /**
                     * 设置<p>Sensitive file allowlist id.</p>
                     * @param _ruleId <p>Sensitive file allowlist id.</p>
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
                     * 获取<p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Selected images</li><li>1: All images</li></ul>
                     * @return Scope <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Selected images</li><li>1: All images</li></ul>
                     * 
                     */
                    uint64_t GetScope() const;

                    /**
                     * 设置<p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Selected images</li><li>1: All images</li></ul>
                     * @param _scope <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Selected images</li><li>1: All images</li></ul>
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
                     * 获取<p>id of the image on which the allowlist takes effect.</p>
                     * @return ImageIds <p>id of the image on which the allowlist takes effect.</p>
                     * 
                     */
                    std::vector<uint64_t> GetImageIds() const;

                    /**
                     * 设置<p>id of the image on which the allowlist takes effect.</p>
                     * @param _imageIds <p>id of the image on which the allowlist takes effect.</p>
                     * 
                     */
                    void SetImageIds(const std::vector<uint64_t>& _imageIds);

                    /**
                     * 判断参数 ImageIds 是否已赋值
                     * @return ImageIds 是否已赋值
                     * 
                     */
                    bool ImageIdsHasBeenSet() const;

                    /**
                     * 获取<p>File Md5.</p>
                     * @return Md5 <p>File Md5.</p>
                     * 
                     */
                    std::string GetMd5() const;

                    /**
                     * 设置<p>File Md5.</p>
                     * @param _md5 <p>File Md5.</p>
                     * 
                     */
                    void SetMd5(const std::string& _md5);

                    /**
                     * 判断参数 Md5 是否已赋值
                     * @return Md5 是否已赋值
                     * 
                     */
                    bool Md5HasBeenSet() const;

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
                     * 获取<p>Status.</p><p>Valid values:</p><ul><li>0: The allowlist is invalid.</li><li>1: The allowlist is valid.</li></ul>
                     * @return Status <p>Status.</p><p>Valid values:</p><ul><li>0: The allowlist is invalid.</li><li>1: The allowlist is valid.</li></ul>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>Status.</p><p>Valid values:</p><ul><li>0: The allowlist is invalid.</li><li>1: The allowlist is valid.</li></ul>
                     * @param _status <p>Status.</p><p>Valid values:</p><ul><li>0: The allowlist is invalid.</li><li>1: The allowlist is valid.</li></ul>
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
                     * 获取<p>Sensitive file allowlist name.</p>
                     * @return Name <p>Sensitive file allowlist name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Sensitive file allowlist name.</p>
                     * @param _name <p>Sensitive file allowlist name.</p>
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
                     * <p>Sensitive file allowlist id.</p>
                     */
                    uint64_t m_ruleId;
                    bool m_ruleIdHasBeenSet;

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
                     * <p>Allowlist scope.</p><p>Valid values:</p><ul><li>0: Selected images</li><li>1: All images</li></ul>
                     */
                    uint64_t m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>id of the image on which the allowlist takes effect.</p>
                     */
                    std::vector<uint64_t> m_imageIds;
                    bool m_imageIdsHasBeenSet;

                    /**
                     * <p>File Md5.</p>
                     */
                    std::string m_md5;
                    bool m_md5HasBeenSet;

                    /**
                     * <p>Remarks.</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>Status.</p><p>Valid values:</p><ul><li>0: The allowlist is invalid.</li><li>1: The allowlist is valid.</li></ul>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>Sensitive file allowlist name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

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

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEWHITELIST_H_
