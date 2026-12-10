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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DimensionTypeParamVO.h>
#include <tencentcloud/databuddy/v20260715/model/SourceVO.h>
#include <tencentcloud/databuddy/v20260715/model/DimensionSourceVO.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Dimension brief information.
                */
                class SimpleDimensionVO : public AbstractModel
                {
                public:
                    SimpleDimensionVO();
                    ~SimpleDimensionVO() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Dimension ID</p>
                     * @return Id <p>Dimension ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Dimension ID</p>
                     * @param _id <p>Dimension ID</p>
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
                     * 获取<p>Dimension identifier</p>
                     * @return Name <p>Dimension identifier</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Dimension identifier</p>
                     * @param _name <p>Dimension identifier</p>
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
                     * 获取<p>Dimension label</p>
                     * @return Label <p>Dimension label</p>
                     * 
                     */
                    std::string GetLabel() const;

                    /**
                     * 设置<p>Dimension label</p>
                     * @param _label <p>Dimension label</p>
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
                     * 获取<p>Dimension type: 0-common dimension, 1-time dimension, 2-dictionary dimension</p>
                     * @return Type <p>Dimension type: 0-common dimension, 1-time dimension, 2-dictionary dimension</p>
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置<p>Dimension type: 0-common dimension, 1-time dimension, 2-dictionary dimension</p>
                     * @param _type <p>Dimension type: 0-common dimension, 1-time dimension, 2-dictionary dimension</p>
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
                     * 获取<p>Dimension description</p>
                     * @return Description <p>Dimension description</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Dimension description</p>
                     * @param _description <p>Dimension description</p>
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
                     * 获取<p>Dimension field name</p>
                     * @return ColName <p>Dimension field name</p>
                     * 
                     */
                    std::string GetColName() const;

                    /**
                     * 设置<p>Dimension field name</p>
                     * @param _colName <p>Dimension field name</p>
                     * 
                     */
                    void SetColName(const std::string& _colName);

                    /**
                     * 判断参数 ColName 是否已赋值
                     * @return ColName 是否已赋值
                     * 
                     */
                    bool ColNameHasBeenSet() const;

                    /**
                     * 获取<p>Dimension parameter JSON</p>
                     * @return TypeParam <p>Dimension parameter JSON</p>
                     * 
                     */
                    DimensionTypeParamVO GetTypeParam() const;

                    /**
                     * 设置<p>Dimension parameter JSON</p>
                     * @param _typeParam <p>Dimension parameter JSON</p>
                     * 
                     */
                    void SetTypeParam(const DimensionTypeParamVO& _typeParam);

                    /**
                     * 判断参数 TypeParam 是否已赋值
                     * @return TypeParam 是否已赋值
                     * 
                     */
                    bool TypeParamHasBeenSet() const;

                    /**
                     * 获取<p>Dictionary code ID</p>
                     * @return DictCodeId <p>Dictionary code ID</p>
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置<p>Dictionary code ID</p>
                     * @param _dictCodeId <p>Dictionary code ID</p>
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取<p>Source ID</p>
                     * @return SourceId <p>Source ID</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>Source ID</p>
                     * @param _sourceId <p>Source ID</p>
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
                     * 获取<p>Source table information</p>
                     * @return Source <p>Source table information</p>
                     * 
                     */
                    SourceVO GetSource() const;

                    /**
                     * 设置<p>Source table information</p>
                     * @param _source <p>Source table information</p>
                     * 
                     */
                    void SetSource(const SourceVO& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>Owner ID</p>
                     * @return OwnerId <p>Owner ID</p>
                     * 
                     */
                    std::string GetOwnerId() const;

                    /**
                     * 设置<p>Owner ID</p>
                     * @param _ownerId <p>Owner ID</p>
                     * 
                     */
                    void SetOwnerId(const std::string& _ownerId);

                    /**
                     * 判断参数 OwnerId 是否已赋值
                     * @return OwnerId 是否已赋值
                     * 
                     */
                    bool OwnerIdHasBeenSet() const;

                    /**
                     * 获取<p>Owner name</p>
                     * @return Owner <p>Owner name</p>
                     * 
                     */
                    std::string GetOwner() const;

                    /**
                     * 设置<p>Owner name</p>
                     * @param _owner <p>Owner name</p>
                     * 
                     */
                    void SetOwner(const std::string& _owner);

                    /**
                     * 判断参数 Owner 是否已赋值
                     * @return Owner 是否已赋值
                     * 
                     */
                    bool OwnerHasBeenSet() const;

                    /**
                     * 获取<p>Update time (timestamp in milliseconds)</p>
                     * @return UpdateTime <p>Update time (timestamp in milliseconds)</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time (timestamp in milliseconds)</p>
                     * @param _updateTime <p>Update time (timestamp in milliseconds)</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Logical view ID</p>
                     * @return LogicalViewId <p>Logical view ID</p>
                     * 
                     */
                    std::string GetLogicalViewId() const;

                    /**
                     * 设置<p>Logical view ID</p>
                     * @param _logicalViewId <p>Logical view ID</p>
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
                     * 获取<p>Logical view name</p>
                     * @return LogicalViewName <p>Logical view name</p>
                     * 
                     */
                    std::string GetLogicalViewName() const;

                    /**
                     * 设置<p>Logical view name</p>
                     * @param _logicalViewName <p>Logical view name</p>
                     * 
                     */
                    void SetLogicalViewName(const std::string& _logicalViewName);

                    /**
                     * 判断参数 LogicalViewName 是否已赋值
                     * @return LogicalViewName 是否已赋值
                     * 
                     */
                    bool LogicalViewNameHasBeenSet() const;

                    /**
                     * 获取<p>Source type: 0 - data table, 1 - logical view</p>
                     * @return SourceCategory <p>Source type: 0 - data table, 1 - logical view</p>
                     * 
                     */
                    int64_t GetSourceCategory() const;

                    /**
                     * 设置<p>Source type: 0 - data table, 1 - logical view</p>
                     * @param _sourceCategory <p>Source type: 0 - data table, 1 - logical view</p>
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
                     * 获取<p>Indicates whether the user has query permission for this dimension.</p>
                     * @return HasColumnPermission <p>Indicates whether the user has query permission for this dimension.</p>
                     * 
                     */
                    bool GetHasColumnPermission() const;

                    /**
                     * 设置<p>Indicates whether the user has query permission for this dimension.</p>
                     * @param _hasColumnPermission <p>Indicates whether the user has query permission for this dimension.</p>
                     * 
                     */
                    void SetHasColumnPermission(const bool& _hasColumnPermission);

                    /**
                     * 判断参数 HasColumnPermission 是否已赋值
                     * @return HasColumnPermission 是否已赋值
                     * 
                     */
                    bool HasColumnPermissionHasBeenSet() const;

                    /**
                     * 获取All source fields associated with the dimension (for dimension display in metric details/model details). Both physical tables and logical views support multiple fields and can be mixed.
                     * @return SourceList All source fields associated with the dimension (for dimension display in metric details/model details). Both physical tables and logical views support multiple fields and can be mixed.
                     * 
                     */
                    std::vector<DimensionSourceVO> GetSourceList() const;

                    /**
                     * 设置All source fields associated with the dimension (for dimension display in metric details/model details). Both physical tables and logical views support multiple fields and can be mixed.
                     * @param _sourceList All source fields associated with the dimension (for dimension display in metric details/model details). Both physical tables and logical views support multiple fields and can be mixed.
                     * 
                     */
                    void SetSourceList(const std::vector<DimensionSourceVO>& _sourceList);

                    /**
                     * 判断参数 SourceList 是否已赋值
                     * @return SourceList 是否已赋值
                     * 
                     */
                    bool SourceListHasBeenSet() const;

                    /**
                     * 获取Number of associated sources (= length of SourceList; 1 for a single-source dimension)
                     * @return SourceCount Number of associated sources (= length of SourceList; 1 for a single-source dimension)
                     * 
                     */
                    int64_t GetSourceCount() const;

                    /**
                     * 设置Number of associated sources (= length of SourceList; 1 for a single-source dimension)
                     * @param _sourceCount Number of associated sources (= length of SourceList; 1 for a single-source dimension)
                     * 
                     */
                    void SetSourceCount(const int64_t& _sourceCount);

                    /**
                     * 判断参数 SourceCount 是否已赋值
                     * @return SourceCount 是否已赋值
                     * 
                     */
                    bool SourceCountHasBeenSet() const;

                private:

                    /**
                     * <p>Dimension ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Dimension identifier</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Dimension label</p>
                     */
                    std::string m_label;
                    bool m_labelHasBeenSet;

                    /**
                     * <p>Dimension type: 0-common dimension, 1-time dimension, 2-dictionary dimension</p>
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Dimension description</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Dimension field name</p>
                     */
                    std::string m_colName;
                    bool m_colNameHasBeenSet;

                    /**
                     * <p>Dimension parameter JSON</p>
                     */
                    DimensionTypeParamVO m_typeParam;
                    bool m_typeParamHasBeenSet;

                    /**
                     * <p>Dictionary code ID</p>
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * <p>Source ID</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>Source table information</p>
                     */
                    SourceVO m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>Owner ID</p>
                     */
                    std::string m_ownerId;
                    bool m_ownerIdHasBeenSet;

                    /**
                     * <p>Owner name</p>
                     */
                    std::string m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * <p>Update time (timestamp in milliseconds)</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Logical view ID</p>
                     */
                    std::string m_logicalViewId;
                    bool m_logicalViewIdHasBeenSet;

                    /**
                     * <p>Logical view name</p>
                     */
                    std::string m_logicalViewName;
                    bool m_logicalViewNameHasBeenSet;

                    /**
                     * <p>Source type: 0 - data table, 1 - logical view</p>
                     */
                    int64_t m_sourceCategory;
                    bool m_sourceCategoryHasBeenSet;

                    /**
                     * <p>Indicates whether the user has query permission for this dimension.</p>
                     */
                    bool m_hasColumnPermission;
                    bool m_hasColumnPermissionHasBeenSet;

                    /**
                     * All source fields associated with the dimension (for dimension display in metric details/model details). Both physical tables and logical views support multiple fields and can be mixed.
                     */
                    std::vector<DimensionSourceVO> m_sourceList;
                    bool m_sourceListHasBeenSet;

                    /**
                     * Number of associated sources (= length of SourceList; 1 for a single-source dimension)
                     */
                    int64_t m_sourceCount;
                    bool m_sourceCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SIMPLEDIMENSIONVO_H_
