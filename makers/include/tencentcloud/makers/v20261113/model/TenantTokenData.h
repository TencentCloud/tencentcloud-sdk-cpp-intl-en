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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_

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
                * Sub-API Token
                */
                class TenantTokenData : public AbstractModel
                {
                public:
                    TenantTokenData();
                    ~TenantTokenData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Token ID</p>
                     * @return TokenId <p>Token ID</p>
                     * 
                     */
                    std::string GetTokenId() const;

                    /**
                     * 设置<p>Token ID</p>
                     * @param _tokenId <p>Token ID</p>
                     * 
                     */
                    void SetTokenId(const std::string& _tokenId);

                    /**
                     * 判断参数 TokenId 是否已赋值
                     * @return TokenId 是否已赋值
                     * 
                     */
                    bool TokenIdHasBeenSet() const;

                    /**
                     * 获取<p>Token in plaintext. The CLI in the sandbox uses it to call the Token gateway.</p>
                     * @return Token <p>Token in plaintext. The CLI in the sandbox uses it to call the Token gateway.</p>
                     * 
                     */
                    std::string GetToken() const;

                    /**
                     * 设置<p>Token in plaintext. The CLI in the sandbox uses it to call the Token gateway.</p>
                     * @param _token <p>Token in plaintext. The CLI in the sandbox uses it to call the Token gateway.</p>
                     * 
                     */
                    void SetToken(const std::string& _token);

                    /**
                     * 判断参数 Token 是否已赋值
                     * @return Token 是否已赋值
                     * 
                     */
                    bool TokenHasBeenSet() const;

                    /**
                     * 获取<p>Token name.</p>
                     * @return Name <p>Token name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Token name.</p>
                     * @param _name <p>Token name.</p>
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
                     * 获取<p>Token type. It is always tenant.</p>
                     * @return Type <p>Token type. It is always tenant.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Token type. It is always tenant.</p>
                     * @param _type <p>Token type. It is always tenant.</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Last active time, in Unix seconds. It is empty if never used.</p>
                     * @return Active <p>Last active time, in Unix seconds. It is empty if never used.</p>
                     * 
                     */
                    int64_t GetActive() const;

                    /**
                     * 设置<p>Last active time, in Unix seconds. It is empty if never used.</p>
                     * @param _active <p>Last active time, in Unix seconds. It is empty if never used.</p>
                     * 
                     */
                    void SetActive(const int64_t& _active);

                    /**
                     * 判断参数 Active 是否已赋值
                     * @return Active 是否已赋值
                     * 
                     */
                    bool ActiveHasBeenSet() const;

                    /**
                     * 获取<p>Expiration time, in Unix seconds.</p>
                     * @return Expired <p>Expiration time, in Unix seconds.</p>
                     * 
                     */
                    int64_t GetExpired() const;

                    /**
                     * 设置<p>Expiration time, in Unix seconds.</p>
                     * @param _expired <p>Expiration time, in Unix seconds.</p>
                     * 
                     */
                    void SetExpired(const int64_t& _expired);

                    /**
                     * 判断参数 Expired 是否已赋值
                     * @return Expired 是否已赋值
                     * 
                     */
                    bool ExpiredHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreatedOn <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreatedOn() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createdOn <p>Creation time.</p>
                     * 
                     */
                    void SetCreatedOn(const std::string& _createdOn);

                    /**
                     * 判断参数 CreatedOn 是否已赋值
                     * @return CreatedOn 是否已赋值
                     * 
                     */
                    bool CreatedOnHasBeenSet() const;

                private:

                    /**
                     * <p>Token ID</p>
                     */
                    std::string m_tokenId;
                    bool m_tokenIdHasBeenSet;

                    /**
                     * <p>Token in plaintext. The CLI in the sandbox uses it to call the Token gateway.</p>
                     */
                    std::string m_token;
                    bool m_tokenHasBeenSet;

                    /**
                     * <p>Token name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Token type. It is always tenant.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Last active time, in Unix seconds. It is empty if never used.</p>
                     */
                    int64_t m_active;
                    bool m_activeHasBeenSet;

                    /**
                     * <p>Expiration time, in Unix seconds.</p>
                     */
                    int64_t m_expired;
                    bool m_expiredHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createdOn;
                    bool m_createdOnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_TENANTTOKENDATA_H_
