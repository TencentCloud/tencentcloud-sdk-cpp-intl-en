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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_SKIPPEDAPPINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_SKIPPEDAPPINFO_H_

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
                * Accounts removed and reasons for removal.
                */
                class SkippedAppInfo : public AbstractModel
                {
                public:
                    SkippedAppInfo();
                    ~SkippedAppInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Account AppID.
                     * @return AppID Account AppID.
                     * 
                     */
                    int64_t GetAppID() const;

                    /**
                     * 设置Account AppID.
                     * @param _appID Account AppID.
                     * 
                     */
                    void SetAppID(const int64_t& _appID);

                    /**
                     * 判断参数 AppID 是否已赋值
                     * @return AppID 是否已赋值
                     * 
                     */
                    bool AppIDHasBeenSet() const;

                    /**
                     * 获取Reason for removal
Valid values:
SELF: The shared account includes the operator.
NOT_MANAGED: The account is not within the manageable scope of the current order account.
SELF_BOUGHT: The account has purchased the quota for this module on its own.
SHARED_BY_OTHER: The quota for this module has been shared with the account by another account.
                     * @return Reason Reason for removal
Valid values:
SELF: The shared account includes the operator.
NOT_MANAGED: The account is not within the manageable scope of the current order account.
SELF_BOUGHT: The account has purchased the quota for this module on its own.
SHARED_BY_OTHER: The quota for this module has been shared with the account by another account.
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置Reason for removal
Valid values:
SELF: The shared account includes the operator.
NOT_MANAGED: The account is not within the manageable scope of the current order account.
SELF_BOUGHT: The account has purchased the quota for this module on its own.
SHARED_BY_OTHER: The quota for this module has been shared with the account by another account.
                     * @param _reason Reason for removal
Valid values:
SELF: The shared account includes the operator.
NOT_MANAGED: The account is not within the manageable scope of the current order account.
SELF_BOUGHT: The account has purchased the quota for this module on its own.
SHARED_BY_OTHER: The quota for this module has been shared with the account by another account.
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                private:

                    /**
                     * Account AppID.
                     */
                    int64_t m_appID;
                    bool m_appIDHasBeenSet;

                    /**
                     * Reason for removal
Valid values:
SELF: The shared account includes the operator.
NOT_MANAGED: The account is not within the manageable scope of the current order account.
SELF_BOUGHT: The account has purchased the quota for this module on its own.
SHARED_BY_OTHER: The quota for this module has been shared with the account by another account.
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_SKIPPEDAPPINFO_H_
