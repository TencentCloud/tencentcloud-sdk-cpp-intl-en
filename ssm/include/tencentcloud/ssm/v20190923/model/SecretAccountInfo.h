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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNTINFO_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNTINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * Account information corresponding to the credential (username, host, version, and rotation time)
                */
                class SecretAccountInfo : public AbstractModel
                {
                public:
                    SecretAccountInfo();
                    ~SecretAccountInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Account name</p>
                     * @return AccountName <p>Account name</p>
                     * 
                     */
                    std::string GetAccountName() const;

                    /**
                     * 设置<p>Account name</p>
                     * @param _accountName <p>Account name</p>
                     * 
                     */
                    void SetAccountName(const std::string& _accountName);

                    /**
                     * 判断参数 AccountName 是否已赋值
                     * @return AccountName 是否已赋值
                     * 
                     */
                    bool AccountNameHasBeenSet() const;

                    /**
                     * 获取<p>Host for account login</p>
                     * @return Host <p>Host for account login</p>
                     * 
                     */
                    std::vector<std::string> GetHost() const;

                    /**
                     * 设置<p>Host for account login</p>
                     * @param _host <p>Host for account login</p>
                     * 
                     */
                    void SetHost(const std::vector<std::string>& _host);

                    /**
                     * 判断参数 Host 是否已赋值
                     * @return Host 是否已赋值
                     * 
                     */
                    bool HostHasBeenSet() const;

                    /**
                     * 获取<p>Account status (active/pending rotation)</p>
                     * @return Version <p>Account status (active/pending rotation)</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>Account status (active/pending rotation)</p>
                     * @param _version <p>Account status (active/pending rotation)</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取<p>Account rotation time</p>
                     * @return RotatedTime <p>Account rotation time</p>
                     * 
                     */
                    std::string GetRotatedTime() const;

                    /**
                     * 设置<p>Account rotation time</p>
                     * @param _rotatedTime <p>Account rotation time</p>
                     * 
                     */
                    void SetRotatedTime(const std::string& _rotatedTime);

                    /**
                     * 判断参数 RotatedTime 是否已赋值
                     * @return RotatedTime 是否已赋值
                     * 
                     */
                    bool RotatedTimeHasBeenSet() const;

                private:

                    /**
                     * <p>Account name</p>
                     */
                    std::string m_accountName;
                    bool m_accountNameHasBeenSet;

                    /**
                     * <p>Host for account login</p>
                     */
                    std::vector<std::string> m_host;
                    bool m_hostHasBeenSet;

                    /**
                     * <p>Account status (active/pending rotation)</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * <p>Account rotation time</p>
                     */
                    std::string m_rotatedTime;
                    bool m_rotatedTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_SECRETACCOUNTINFO_H_
