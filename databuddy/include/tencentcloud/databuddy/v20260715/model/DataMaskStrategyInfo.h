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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKSTRATEGYINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKSTRATEGYINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DataMaskGroup.h>
#include <tencentcloud/databuddy/v20260715/model/DataMaskLabelInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Policy information for creating a masking policy
                */
                class DataMaskStrategyInfo : public AbstractModel
                {
                public:
                    DataMaskStrategyInfo();
                    ~DataMaskStrategyInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Policy name. Required. It must be 1 to 128 characters in length and unique within the same project.
                     * @return StrategyName Policy name. Required. It must be 1 to 128 characters in length and unique within the same project.
                     * 
                     */
                    std::string GetStrategyName() const;

                    /**
                     * 设置Policy name. Required. It must be 1 to 128 characters in length and unique within the same project.
                     * @param _strategyName Policy name. Required. It must be 1 to 128 characters in length and unique within the same project.
                     * 
                     */
                    void SetStrategyName(const std::string& _strategyName);

                    /**
                     * 判断参数 StrategyName 是否已赋值
                     * @return StrategyName 是否已赋值
                     * 
                     */
                    bool StrategyNameHasBeenSet() const;

                    /**
                     * 获取List of masking rules for user groups. Required. It must contain at least one rule. Each rule describes the masking method for a user group.
                     * @return Groups List of masking rules for user groups. Required. It must contain at least one rule. Each rule describes the masking method for a user group.
                     * 
                     */
                    std::vector<DataMaskGroup> GetGroups() const;

                    /**
                     * 设置List of masking rules for user groups. Required. It must contain at least one rule. Each rule describes the masking method for a user group.
                     * @param _groups List of masking rules for user groups. Required. It must contain at least one rule. Each rule describes the masking method for a user group.
                     * 
                     */
                    void SetGroups(const std::vector<DataMaskGroup>& _groups);

                    /**
                     * 判断参数 Groups 是否已赋值
                     * @return Groups 是否已赋值
                     * 
                     */
                    bool GroupsHasBeenSet() const;

                    /**
                     * 获取Policy type. Required. It is directly passed through to DLC. Valid values: MASK_SHOW_FIRST_4 (retain the first four characters), MASK_SHOW_LAST_4 (retain the last four characters), MASK_HASH (hash masking), MASK_DATE_SHOW_YEAR (date masking retaining the year), MASK_NULL (set to NULL), and MASK_DEFAULT (default masking).
                     * @return StrategyType Policy type. Required. It is directly passed through to DLC. Valid values: MASK_SHOW_FIRST_4 (retain the first four characters), MASK_SHOW_LAST_4 (retain the last four characters), MASK_HASH (hash masking), MASK_DATE_SHOW_YEAR (date masking retaining the year), MASK_NULL (set to NULL), and MASK_DEFAULT (default masking).
                     * 
                     */
                    std::string GetStrategyType() const;

                    /**
                     * 设置Policy type. Required. It is directly passed through to DLC. Valid values: MASK_SHOW_FIRST_4 (retain the first four characters), MASK_SHOW_LAST_4 (retain the last four characters), MASK_HASH (hash masking), MASK_DATE_SHOW_YEAR (date masking retaining the year), MASK_NULL (set to NULL), and MASK_DEFAULT (default masking).
                     * @param _strategyType Policy type. Required. It is directly passed through to DLC. Valid values: MASK_SHOW_FIRST_4 (retain the first four characters), MASK_SHOW_LAST_4 (retain the last four characters), MASK_HASH (hash masking), MASK_DATE_SHOW_YEAR (date masking retaining the year), MASK_NULL (set to NULL), and MASK_DEFAULT (default masking).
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
                     * 获取Policy description. Optional. It can contain up to 512 characters.
                     * @return StrategyDesc Policy description. Optional. It can contain up to 512 characters.
                     * 
                     */
                    std::string GetStrategyDesc() const;

                    /**
                     * 设置Policy description. Optional. It can contain up to 512 characters.
                     * @param _strategyDesc Policy description. Optional. It can contain up to 512 characters.
                     * 
                     */
                    void SetStrategyDesc(const std::string& _strategyDesc);

                    /**
                     * 判断参数 StrategyDesc 是否已赋值
                     * @return StrategyDesc 是否已赋值
                     * 
                     */
                    bool StrategyDescHasBeenSet() const;

                    /**
                     * 获取Policy ID
                     * @return StrategyId Policy ID
                     * 
                     */
                    std::string GetStrategyId() const;

                    /**
                     * 设置Policy ID
                     * @param _strategyId Policy ID
                     * 
                     */
                    void SetStrategyId(const std::string& _strategyId);

                    /**
                     * 判断参数 StrategyId 是否已赋值
                     * @return StrategyId 是否已赋值
                     * 
                     */
                    bool StrategyIdHasBeenSet() const;

                    /**
                     * 获取List of sensitive labels currently bound to the masking policy. Use case: In the table details pop-up, it displays "which sensitive labels are associated with this policy", and the frontend can show it on hover. Data source: meta_label_mask_policy_rel JOIN meta_biz_label in the catalog-manager domain, queried by policy_id. It is an empty array when no sensitive label is associated. Precondition: It is meaningful to query only when the parent ColumnInfo.DataMaskStrategyInfo is not empty.
                     * @return Labels List of sensitive labels currently bound to the masking policy. Use case: In the table details pop-up, it displays "which sensitive labels are associated with this policy", and the frontend can show it on hover. Data source: meta_label_mask_policy_rel JOIN meta_biz_label in the catalog-manager domain, queried by policy_id. It is an empty array when no sensitive label is associated. Precondition: It is meaningful to query only when the parent ColumnInfo.DataMaskStrategyInfo is not empty.
                     * 
                     */
                    std::vector<DataMaskLabelInfo> GetLabels() const;

                    /**
                     * 设置List of sensitive labels currently bound to the masking policy. Use case: In the table details pop-up, it displays "which sensitive labels are associated with this policy", and the frontend can show it on hover. Data source: meta_label_mask_policy_rel JOIN meta_biz_label in the catalog-manager domain, queried by policy_id. It is an empty array when no sensitive label is associated. Precondition: It is meaningful to query only when the parent ColumnInfo.DataMaskStrategyInfo is not empty.
                     * @param _labels List of sensitive labels currently bound to the masking policy. Use case: In the table details pop-up, it displays "which sensitive labels are associated with this policy", and the frontend can show it on hover. Data source: meta_label_mask_policy_rel JOIN meta_biz_label in the catalog-manager domain, queried by policy_id. It is an empty array when no sensitive label is associated. Precondition: It is meaningful to query only when the parent ColumnInfo.DataMaskStrategyInfo is not empty.
                     * 
                     */
                    void SetLabels(const std::vector<DataMaskLabelInfo>& _labels);

                    /**
                     * 判断参数 Labels 是否已赋值
                     * @return Labels 是否已赋值
                     * 
                     */
                    bool LabelsHasBeenSet() const;

                private:

                    /**
                     * Policy name. Required. It must be 1 to 128 characters in length and unique within the same project.
                     */
                    std::string m_strategyName;
                    bool m_strategyNameHasBeenSet;

                    /**
                     * List of masking rules for user groups. Required. It must contain at least one rule. Each rule describes the masking method for a user group.
                     */
                    std::vector<DataMaskGroup> m_groups;
                    bool m_groupsHasBeenSet;

                    /**
                     * Policy type. Required. It is directly passed through to DLC. Valid values: MASK_SHOW_FIRST_4 (retain the first four characters), MASK_SHOW_LAST_4 (retain the last four characters), MASK_HASH (hash masking), MASK_DATE_SHOW_YEAR (date masking retaining the year), MASK_NULL (set to NULL), and MASK_DEFAULT (default masking).
                     */
                    std::string m_strategyType;
                    bool m_strategyTypeHasBeenSet;

                    /**
                     * Policy description. Optional. It can contain up to 512 characters.
                     */
                    std::string m_strategyDesc;
                    bool m_strategyDescHasBeenSet;

                    /**
                     * Policy ID
                     */
                    std::string m_strategyId;
                    bool m_strategyIdHasBeenSet;

                    /**
                     * List of sensitive labels currently bound to the masking policy. Use case: In the table details pop-up, it displays "which sensitive labels are associated with this policy", and the frontend can show it on hover. Data source: meta_label_mask_policy_rel JOIN meta_biz_label in the catalog-manager domain, queried by policy_id. It is an empty array when no sensitive label is associated. Precondition: It is meaningful to query only when the parent ColumnInfo.DataMaskStrategyInfo is not empty.
                     */
                    std::vector<DataMaskLabelInfo> m_labels;
                    bool m_labelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DATAMASKSTRATEGYINFO_H_
