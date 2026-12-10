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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/OffsetWindowVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Brief metric.
                */
                class SimpleMetricVO : public AbstractModel
                {
                public:
                    SimpleMetricVO();
                    ~SimpleMetricVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Metric ID
                     * @return Id Metric ID
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置Metric ID
                     * @param _id Metric ID
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取Metric Name
                     * @return Name Metric Name
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Metric Name
                     * @param _name Metric Name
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
                     * 获取Metric label.
                     * @return Label Metric label.
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置Metric label.
                     * @param _label Metric label.
                     * 
                     */
                    void SetLabel(const std::string& _label);

                    /**
                     * 判断参数 Label 是否已赋值
                     * @return Label 是否已赋值
                     * 
                     */
                    bool LabelHasBeenSet() const;

                    /**
                     * 获取Metric business caliber.
                     * @return Description Metric business caliber.
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置Metric business caliber.
                     * @param _description Metric business caliber.
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取Metric technical caliber.
                     * @return CalculateDescription Metric technical caliber.
                     * 
                     */
                    std::string GetCalculateDescription() const;

                    /**
                     * 设置Metric technical caliber.
                     * @param _calculateDescription Metric technical caliber.
                     * 
                     */
                    void SetCalculateDescription(const std::string& _calculateDescription);

                    /**
                     * 判断参数 CalculateDescription 是否已赋值
                     * @return CalculateDescription 是否已赋值
                     * 
                     */
                    bool CalculateDescriptionHasBeenSet() const;

                    /**
                     * 获取Metric remarks.
                     * @return Note Metric remarks.
                     * 
                     */
                    std::string GetNote() const;

                    /**
                     * 设置Metric remarks.
                     * @param _note Metric remarks.
                     * 
                     */
                    void SetNote(const std::string& _note);

                    /**
                     * 判断参数 Note 是否已赋值
                     * @return Note 是否已赋值
                     * 
                     */
                    bool NoteHasBeenSet() const;

                    /**
                     * 获取Metric level: 0-Undefined 1-T1 2-T2 3-T3
                     * @return MetricLevel Metric level: 0-Undefined 1-T1 2-T2 3-T3
                     * 
                     */
                    int64_t GetMetricLevel() const;

                    /**
                     * 设置Metric level: 0-Undefined 1-T1 2-T2 3-T3
                     * @param _metricLevel Metric level: 0-Undefined 1-T1 2-T2 3-T3
                     * 
                     */
                    void SetMetricLevel(const int64_t& _metricLevel);

                    /**
                     * 判断参数 MetricLevel 是否已赋值
                     * @return MetricLevel 是否已赋值
                     * 
                     */
                    bool MetricLevelHasBeenSet() const;

                    /**
                     * 获取Metric type: 0-Simple metric 1-Derived metric 2-Conversion metric 3-Ratio metric 4-Cumulative metric, etc.
                     * @return Type Metric type: 0-Simple metric 1-Derived metric 2-Conversion metric 3-Ratio metric 4-Cumulative metric, etc.
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置Metric type: 0-Simple metric 1-Derived metric 2-Conversion metric 3-Ratio metric 4-Cumulative metric, etc.
                     * @param _type Metric type: 0-Simple metric 1-Derived metric 2-Conversion metric 3-Ratio metric 4-Cumulative metric, etc.
                     * 
                     */
                    void SetType(const int64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Technical owner ID.
                     * @return DevelopOwnerId Technical owner ID.
                     * 
                     */
                    std::string GetDevelopOwnerId() const;

                    /**
                     * 设置Technical owner ID.
                     * @param _developOwnerId Technical owner ID.
                     * 
                     */
                    void SetDevelopOwnerId(const std::string& _developOwnerId);

                    /**
                     * 判断参数 DevelopOwnerId 是否已赋值
                     * @return DevelopOwnerId 是否已赋值
                     * 
                     */
                    bool DevelopOwnerIdHasBeenSet() const;

                    /**
                     * 获取Technical owner name.
                     * @return DevelopOwnerName Technical owner name.
                     * 
                     */
                    std::string GetDevelopOwnerName() const;

                    /**
                     * 设置Technical owner name.
                     * @param _developOwnerName Technical owner name.
                     * 
                     */
                    void SetDevelopOwnerName(const std::string& _developOwnerName);

                    /**
                     * 判断参数 DevelopOwnerName 是否已赋值
                     * @return DevelopOwnerName 是否已赋值
                     * 
                     */
                    bool DevelopOwnerNameHasBeenSet() const;

                    /**
                     * 获取Business owner ID.
                     * @return BusinessOwnerId Business owner ID.
                     * 
                     */
                    std::string GetBusinessOwnerId() const;

                    /**
                     * 设置Business owner ID.
                     * @param _businessOwnerId Business owner ID.
                     * 
                     */
                    void SetBusinessOwnerId(const std::string& _businessOwnerId);

                    /**
                     * 判断参数 BusinessOwnerId 是否已赋值
                     * @return BusinessOwnerId 是否已赋值
                     * 
                     */
                    bool BusinessOwnerIdHasBeenSet() const;

                    /**
                     * 获取Business owner name.
                     * @return BusinessOwnerName Business owner name.
                     * 
                     */
                    std::string GetBusinessOwnerName() const;

                    /**
                     * 设置Business owner name.
                     * @param _businessOwnerName Business owner name.
                     * 
                     */
                    void SetBusinessOwnerName(const std::string& _businessOwnerName);

                    /**
                     * 判断参数 BusinessOwnerName 是否已赋值
                     * @return BusinessOwnerName 是否已赋值
                     * 
                     */
                    bool BusinessOwnerNameHasBeenSet() const;

                    /**
                     * 获取Metadata status: 3-Draft 1-Published 2-Offline
                     * @return MetadataStatus Metadata status: 3-Draft 1-Published 2-Offline
                     * 
                     */
                    int64_t GetMetadataStatus() const;

                    /**
                     * 设置Metadata status: 3-Draft 1-Published 2-Offline
                     * @param _metadataStatus Metadata status: 3-Draft 1-Published 2-Offline
                     * 
                     */
                    void SetMetadataStatus(const int64_t& _metadataStatus);

                    /**
                     * 判断参数 MetadataStatus 是否已赋值
                     * @return MetadataStatus 是否已赋值
                     * 
                     */
                    bool MetadataStatusHasBeenSet() const;

                    /**
                     * 获取Metric initial index.
                     * @return Index Metric initial index.
                     * 
                     */
                    std::string GetIndex() const;

                    /**
                     * 设置Metric initial index.
                     * @param _index Metric initial index.
                     * 
                     */
                    void SetIndex(const std::string& _index);

                    /**
                     * 判断参数 Index 是否已赋值
                     * @return Index 是否已赋值
                     * 
                     */
                    bool IndexHasBeenSet() const;

                    /**
                     * 获取Offset window.
                     * @return OffsetWindow Offset window.
                     * 
                     */
                    OffsetWindowVO GetOffsetWindow() const;

                    /**
                     * 设置Offset window.
                     * @param _offsetWindow Offset window.
                     * 
                     */
                    void SetOffsetWindow(const OffsetWindowVO& _offsetWindow);

                    /**
                     * 判断参数 OffsetWindow 是否已赋值
                     * @return OffsetWindow 是否已赋值
                     * 
                     */
                    bool OffsetWindowHasBeenSet() const;

                    /**
                     * 获取Metric filter conditions.
                     * @return Filter Metric filter conditions.
                     * 
                     */
                    std::string GetFilter() const;

                    /**
                     * 设置Metric filter conditions.
                     * @param _filter Metric filter conditions.
                     * 
                     */
                    void SetFilter(const std::string& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                    /**
                     * 获取Source ID.
                     * @return SourceId Source ID.
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置Source ID.
                     * @param _sourceId Source ID.
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取List of source IDs of dependent metrics.
                     * @return RelatedSourceIdList List of source IDs of dependent metrics.
                     * 
                     */
                    std::vector<std::string> GetRelatedSourceIdList() const;

                    /**
                     * 设置List of source IDs of dependent metrics.
                     * @param _relatedSourceIdList List of source IDs of dependent metrics.
                     * 
                     */
                    void SetRelatedSourceIdList(const std::vector<std::string>& _relatedSourceIdList);

                    /**
                     * 判断参数 RelatedSourceIdList 是否已赋值
                     * @return RelatedSourceIdList 是否已赋值
                     * 
                     */
                    bool RelatedSourceIdListHasBeenSet() const;

                    /**
                     * 获取<p>Logical view ID (either this or SourceId is required; it has a value when SourceCategory=1)</p>
                     * @return LogicalViewId <p>Logical view ID (either this or SourceId is required; it has a value when SourceCategory=1)</p>
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置<p>Logical view ID (either this or SourceId is required; it has a value when SourceCategory=1)</p>
                     * @param _logicalViewId <p>Logical view ID (either this or SourceId is required; it has a value when SourceCategory=1)</p>
                     * 
                     */
                    void SetLogicalViewId(const std::string& _logicalViewId);

                    /**
                     * 判断参数 LogicalViewId 是否已赋值
                     * @return LogicalViewId 是否已赋值
                     * 
                     */
                    bool LogicalViewIdHasBeenSet() const;

                    /**
                     * 获取<p>Source type: 0-Data source table 1-Logical view</p>
                     * @return SourceCategory <p>Source type: 0-Data source table 1-Logical view</p>
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置<p>Source type: 0-Data source table 1-Logical view</p>
                     * @param _sourceCategory <p>Source type: 0-Data source table 1-Logical view</p>
                     * 
                     */
                    void SetSourceCategory(const int64_t& _sourceCategory);

                    /**
                     * 判断参数 SourceCategory 是否已赋值
                     * @return SourceCategory 是否已赋值
                     * 
                     */
                    bool SourceCategoryHasBeenSet() const;

                    /**
                     * 获取<p>List of LogicalViewIds of dependent simple metrics (only derived metrics have values; this is complementary to RelatedSourceIdList: a derived metric can depend on both data table metrics and logical view metrics, so the frontend needs to read both lists to obtain the complete set of dependency sources)</p>
                     * @return RelatedLogicalViewIdList <p>List of LogicalViewIds of dependent simple metrics (only derived metrics have values; this is complementary to RelatedSourceIdList: a derived metric can depend on both data table metrics and logical view metrics, so the frontend needs to read both lists to obtain the complete set of dependency sources)</p>
                     * 
                     */
                    std::vector<std::string> GetRelatedLogicalViewIdList() const;

                    /**
                     * 设置<p>List of LogicalViewIds of dependent simple metrics (only derived metrics have values; this is complementary to RelatedSourceIdList: a derived metric can depend on both data table metrics and logical view metrics, so the frontend needs to read both lists to obtain the complete set of dependency sources)</p>
                     * @param _relatedLogicalViewIdList <p>List of LogicalViewIds of dependent simple metrics (only derived metrics have values; this is complementary to RelatedSourceIdList: a derived metric can depend on both data table metrics and logical view metrics, so the frontend needs to read both lists to obtain the complete set of dependency sources)</p>
                     * 
                     */
                    void SetRelatedLogicalViewIdList(const std::vector<std::string>& _relatedLogicalViewIdList);

                    /**
                     * 判断参数 RelatedLogicalViewIdList 是否已赋值
                     * @return RelatedLogicalViewIdList 是否已赋值
                     * 
                     */
                    bool RelatedLogicalViewIdListHasBeenSet() const;

                private:

                    /**
                     * Metric ID
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * Metric Name
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Metric label.
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * Metric business caliber.
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * Metric technical caliber.
                     */
                    std::string m_calculateDescription;
                    bool m_calculateDescriptionHasBeenSet;

                    /**
                     * Metric remarks.
                     */
                    std::string m_note;
                    bool m_noteHasBeenSet;

                    /**
                     * Metric level: 0-Undefined 1-T1 2-T2 3-T3
                     */
                    int64_t m_metricLevel;
                    bool m_metricLevelHasBeenSet;

                    /**
                     * Metric type: 0-Simple metric 1-Derived metric 2-Conversion metric 3-Ratio metric 4-Cumulative metric, etc.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Technical owner ID.
                     */
                    std::string m_developOwnerId;
                    bool m_developOwnerIdHasBeenSet;

                    /**
                     * Technical owner name.
                     */
                    std::string m_developOwnerName;
                    bool m_developOwnerNameHasBeenSet;

                    /**
                     * Business owner ID.
                     */
                    std::string m_businessOwnerId;
                    bool m_businessOwnerIdHasBeenSet;

                    /**
                     * Business owner name.
                     */
                    std::string m_businessOwnerName;
                    bool m_businessOwnerNameHasBeenSet;

                    /**
                     * Metadata status: 3-Draft 1-Published 2-Offline
                     */
                    int64_t m_metadataStatus;
                    bool m_metadataStatusHasBeenSet;

                    /**
                     * Metric initial index.
                     */
                    std::string m_index;
                    bool m_indexHasBeenSet;

                    /**
                     * Offset window.
                     */
                    OffsetWindowVO m_offsetWindow;
                    bool m_offsetWindowHasBeenSet;

                    /**
                     * Metric filter conditions.
                     */
                    std::string m_filter;
                    bool m_filterHasBeenSet;

                    /**
                     * Source ID.
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * List of source IDs of dependent metrics.
                     */
                    std::vector<std::string> m_relatedSourceIdList;
                    bool m_relatedSourceIdListHasBeenSet;

                    /**
                     * <p>Logical view ID (either this or SourceId is required; it has a value when SourceCategory=1)</p>
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * <p>Source type: 0-Data source table 1-Logical view</p>
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * <p>List of LogicalViewIds of dependent simple metrics (only derived metrics have values; this is complementary to RelatedSourceIdList: a derived metric can depend on both data table metrics and logical view metrics, so the frontend needs to read both lists to obtain the complete set of dependency sources)</p>
                     */
                    std::vector<std::string> m_relatedLogicalViewIdList;
                    bool m_relatedLogicalViewIdListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEMETRICVO_H_
