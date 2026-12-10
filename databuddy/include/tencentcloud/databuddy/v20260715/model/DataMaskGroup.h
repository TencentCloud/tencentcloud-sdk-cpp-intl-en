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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKGROUP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Desensitization rule for the user group, which describes the desensitization method corresponding to the user group.
                */
                class DataMaskGroup : public AbstractModel
                {
                public:
                    DataMaskGroup();
                    ~DataMaskGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Workgroup ID, corresponding to the WeData user group ID. Required. String type. Example value: "17738042827013749"
                     * @return GroupId Workgroup ID, corresponding to the WeData user group ID. Required. String type. Example value: "17738042827013749"
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置Workgroup ID, corresponding to the WeData user group ID. Required. String type. Example value: "17738042827013749"
                     * @param _groupId Workgroup ID, corresponding to the WeData user group ID. Required. String type. Example value: "17738042827013749"
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                    /**
                     * 获取Desensitization method (policy type). Required. Passed through directly to DLC. Valid values: MASK_SHOW_FIRST_4 (keep the first four characters), MASK_SHOW_LAST_4 (keep the last four characters), MASK_HASH (hash desensitization), MASK_DATE_SHOW_YEAR (date desensitization keeping the year), MASK_NULL (set to NULL), MASK_DEFAULT (default desensitization).
                     * @return StrategyType Desensitization method (policy type). Required. Passed through directly to DLC. Valid values: MASK_SHOW_FIRST_4 (keep the first four characters), MASK_SHOW_LAST_4 (keep the last four characters), MASK_HASH (hash desensitization), MASK_DATE_SHOW_YEAR (date desensitization keeping the year), MASK_NULL (set to NULL), MASK_DEFAULT (default desensitization).
                     * 
                     */
                    std::string GetStrategyType() const;

                    /**
                     * 设置Desensitization method (policy type). Required. Passed through directly to DLC. Valid values: MASK_SHOW_FIRST_4 (keep the first four characters), MASK_SHOW_LAST_4 (keep the last four characters), MASK_HASH (hash desensitization), MASK_DATE_SHOW_YEAR (date desensitization keeping the year), MASK_NULL (set to NULL), MASK_DEFAULT (default desensitization).
                     * @param _strategyType Desensitization method (policy type). Required. Passed through directly to DLC. Valid values: MASK_SHOW_FIRST_4 (keep the first four characters), MASK_SHOW_LAST_4 (keep the last four characters), MASK_HASH (hash desensitization), MASK_DATE_SHOW_YEAR (date desensitization keeping the year), MASK_NULL (set to NULL), MASK_DEFAULT (default desensitization).
                     * 
                     */
                    void SetStrategyType(const std::string& _strategyType);

                    /**
                     * 判断参数 StrategyType 是否已赋值
                     * @return StrategyType 是否已赋值
                     * 
                     */
                    bool StrategyTypeHasBeenSet() const;

                    /**
                     * 获取User group name.
                     * @return GroupName User group name.
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置User group name.
                     * @param _groupName User group name.
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                private:

                    /**
                     * Workgroup ID, corresponding to the WeData user group ID. Required. String type. Example value: "17738042827013749"
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                    /**
                     * Desensitization method (policy type). Required. Passed through directly to DLC. Valid values: MASK_SHOW_FIRST_4 (keep the first four characters), MASK_SHOW_LAST_4 (keep the last four characters), MASK_HASH (hash desensitization), MASK_DATE_SHOW_YEAR (date desensitization keeping the year), MASK_NULL (set to NULL), MASK_DEFAULT (default desensitization).
                     */
                    std::string m_strategyType;
                    bool m_strategyTypeHasBeenSet;

                    /**
                     * User group name.
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKGROUP_H_
