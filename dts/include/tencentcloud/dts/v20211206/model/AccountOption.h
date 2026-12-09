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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_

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
                * Account details
                */
                class AccountOption : public AbstractModel
                {
                public:
                    AccountOption();
                    ~AccountOption() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Source account</p>
                     * @return SrcAccount <p>Source account</p>
                     * 
                     */
                    std::string GetSrcAccount() const;

                    /**
                     * 设置<p>Source account</p>
                     * @param _srcAccount <p>Source account</p>
                     * 
                     */
                    void SetSrcAccount(const std::string& _srcAccount);

                    /**
                     * 判断参数 SrcAccount 是否已赋值
                     * @return SrcAccount 是否已赋值
                     * 
                     */
                    bool SrcAccountHasBeenSet() const;

                    /**
                     * 获取<p>Permissions of the source account</p>
                     * @return SrcGrants <p>Permissions of the source account</p>
                     * 
                     */
                    std::string GetSrcGrants() const;

                    /**
                     * 设置<p>Permissions of the source account</p>
                     * @param _srcGrants <p>Permissions of the source account</p>
                     * 
                     */
                    void SetSrcGrants(const std::string& _srcGrants);

                    /**
                     * 判断参数 SrcGrants 是否已赋值
                     * @return SrcGrants 是否已赋值
                     * 
                     */
                    bool SrcGrantsHasBeenSet() const;

                    /**
                     * 获取<p>Target account</p>
                     * @return DstAccount <p>Target account</p>
                     * 
                     */
                    std::string GetDstAccount() const;

                    /**
                     * 设置<p>Target account</p>
                     * @param _dstAccount <p>Target account</p>
                     * 
                     */
                    void SetDstAccount(const std::string& _dstAccount);

                    /**
                     * 判断参数 DstAccount 是否已赋值
                     * @return DstAccount 是否已赋值
                     * 
                     */
                    bool DstAccountHasBeenSet() const;

                    /**
                     * 获取<p>Permissions of the target account</p>
                     * @return DstGrants <p>Permissions of the target account</p>
                     * 
                     */
                    std::string GetDstGrants() const;

                    /**
                     * 设置<p>Permissions of the target account</p>
                     * @param _dstGrants <p>Permissions of the target account</p>
                     * 
                     */
                    void SetDstGrants(const std::string& _dstGrants);

                    /**
                     * 判断参数 DstGrants 是否已赋值
                     * @return DstGrants 是否已赋值
                     * 
                     */
                    bool DstGrantsHasBeenSet() const;

                private:

                    /**
                     * <p>Source account</p>
                     */
                    std::string m_srcAccount;
                    bool m_srcAccountHasBeenSet;

                    /**
                     * <p>Permissions of the source account</p>
                     */
                    std::string m_srcGrants;
                    bool m_srcGrantsHasBeenSet;

                    /**
                     * <p>Target account</p>
                     */
                    std::string m_dstAccount;
                    bool m_dstAccountHasBeenSet;

                    /**
                     * <p>Permissions of the target account</p>
                     */
                    std::string m_dstGrants;
                    bool m_dstGrantsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_ACCOUNTOPTION_H_
