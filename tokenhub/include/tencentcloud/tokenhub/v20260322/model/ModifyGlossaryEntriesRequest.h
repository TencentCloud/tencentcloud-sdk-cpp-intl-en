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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRIESREQUEST_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRIESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyGlossaryEntryInput.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * ModifyGlossaryEntries request structure.
                */
                class ModifyGlossaryEntriesRequest : public AbstractModel
                {
                public:
                    ModifyGlossaryEntriesRequest();
                    ~ModifyGlossaryEntriesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Termbase ID. You can obtain it through the DescribeGlossaries API.
                     * @return GlossaryId Termbase ID. You can obtain it through the DescribeGlossaries API.
                     * 
                     */
                    std::string GetGlossaryId() const;

                    /**
                     * 设置Termbase ID. You can obtain it through the DescribeGlossaries API.
                     * @param _glossaryId Termbase ID. You can obtain it through the DescribeGlossaries API.
                     * 
                     */
                    void SetGlossaryId(const std::string& _glossaryId);

                    /**
                     * 判断参数 GlossaryId 是否已赋值
                     * @return GlossaryId 是否已赋值
                     * 
                     */
                    bool GlossaryIdHasBeenSet() const;

                    /**
                     * 获取Terminology entry list. Up to 200 at a time.
                     * @return Entries Terminology entry list. Up to 200 at a time.
                     * 
                     */
                    std::vector<ModifyGlossaryEntryInput> GetEntries() const;

                    /**
                     * 设置Terminology entry list. Up to 200 at a time.
                     * @param _entries Terminology entry list. Up to 200 at a time.
                     * 
                     */
                    void SetEntries(const std::vector<ModifyGlossaryEntryInput>& _entries);

                    /**
                     * 判断参数 Entries 是否已赋值
                     * @return Entries 是否已赋值
                     * 
                     */
                    bool EntriesHasBeenSet() const;

                private:

                    /**
                     * Termbase ID. You can obtain it through the DescribeGlossaries API.
                     */
                    std::string m_glossaryId;
                    bool m_glossaryIdHasBeenSet;

                    /**
                     * Terminology entry list. Up to 200 at a time.
                     */
                    std::vector<ModifyGlossaryEntryInput> m_entries;
                    bool m_entriesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_MODIFYGLOSSARYENTRIESREQUEST_H_
