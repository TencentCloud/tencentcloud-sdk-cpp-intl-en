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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_SOURCEACCOUNTITEM_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_SOURCEACCOUNTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * Account information.
                */
                class SourceAccountItem : public AbstractModel
                {
                public:
                    SourceAccountItem();
                    ~SourceAccountItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Account</p>
                     * @return Account <p>Account</p>
                     * 
                     */
                    std::string GetAccount() const;

                    /**
                     * 设置<p>Account</p>
                     * @param _account <p>Account</p>
                     * 
                     */
                    void SetAccount(const std::string& _account);

                    /**
                     * 判断参数 Account 是否已赋值
                     * @return Account 是否已赋值
                     * 
                     */
                    bool AccountHasBeenSet() const;

                    /**
                     * 获取<p>Permissions</p>
                     * @return Grants <p>Permissions</p>
                     * 
                     */
                    std::string GetGrants() const;

                    /**
                     * 设置<p>Permissions</p>
                     * @param _grants <p>Permissions</p>
                     * 
                     */
                    void SetGrants(const std::string& _grants);

                    /**
                     * 判断参数 Grants 是否已赋值
                     * @return Grants 是否已赋值
                     * 
                     */
                    bool GrantsHasBeenSet() const;

                private:

                    /**
                     * <p>Account</p>
                     */
                    std::string m_account;
                    bool m_accountHasBeenSet;

                    /**
                     * <p>Permissions</p>
                     */
                    std::string m_grants;
                    bool m_grantsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_SOURCEACCOUNTITEM_H_
