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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTORAGELANGUAGEREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTORAGELANGUAGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisStorageLanguageEntry.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * ModifyLogAnalysisStorageLanguage request structure.
                */
                class ModifyLogAnalysisStorageLanguageRequest : public AbstractModel
                {
                public:
                    ModifyLogAnalysisStorageLanguageRequest();
                    ~ModifyLogAnalysisStorageLanguageRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Group Account Member ID
                     * @return MemberId Group Account Member ID
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置Group Account Member ID
                     * @param _memberId Group Account Member ID
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>List of product log storage language configurations to modify</p>
                     * @return StorageLanguageList <p>List of product log storage language configurations to modify</p>
                     * 
                     */
                    std::vector<LogAnalysisStorageLanguageEntry> GetStorageLanguageList() const;

                    /**
                     * 设置<p>List of product log storage language configurations to modify</p>
                     * @param _storageLanguageList <p>List of product log storage language configurations to modify</p>
                     * 
                     */
                    void SetStorageLanguageList(const std::vector<LogAnalysisStorageLanguageEntry>& _storageLanguageList);

                    /**
                     * 判断参数 StorageLanguageList 是否已赋值
                     * @return StorageLanguageList 是否已赋值
                     * 
                     */
                    bool StorageLanguageListHasBeenSet() const;

                private:

                    /**
                     * Group Account Member ID
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>List of product log storage language configurations to modify</p>
                     */
                    std::vector<LogAnalysisStorageLanguageEntry> m_storageLanguageList;
                    bool m_storageLanguageListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTORAGELANGUAGEREQUEST_H_
