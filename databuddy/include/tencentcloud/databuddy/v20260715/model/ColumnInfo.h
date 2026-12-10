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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLUMNINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLUMNINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DataMaskStrategyInfo.h>
#include <tencentcloud/databuddy/v20260715/model/CommonTagInfo.h>
#include <tencentcloud/databuddy/v20260715/model/DictDimensionInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Field information
                */
                class ColumnInfo : public AbstractModel
                {
                public:
                    ColumnInfo();
                    ~ColumnInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Field name.
                     * @return Name Field name.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Field name.
                     * @param _name Field name.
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
                     * 获取Field type
                     * @return Type Field type
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Field type
                     * @param _type Field type
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取Field description.
                     * @return Comment Field description.
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Field description.
                     * @param _comment Field description.
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                    /**
                     * 获取Field setting.
                     * @return FieldSetting Field setting.
                     * 
                     */
                    std::string GetFieldSetting() const;

                    /**
                     * 设置Field setting.
                     * @param _fieldSetting Field setting.
                     * 
                     */
                    void SetFieldSetting(const std::string& _fieldSetting);

                    /**
                     * 判断参数 FieldSetting 是否已赋值
                     * @return FieldSetting 是否已赋值
                     * 
                     */
                    bool FieldSettingHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is a primary key.
                     * @return IsPrimaryKey Indicates whether it is a primary key.
                     * 
                     */
                    bool GetIsPrimaryKey() const;

                    /**
                     * 设置Indicates whether it is a primary key.
                     * @param _isPrimaryKey Indicates whether it is a primary key.
                     * 
                     */
                    void SetIsPrimaryKey(const bool& _isPrimaryKey);

                    /**
                     * 判断参数 IsPrimaryKey 是否已赋值
                     * @return IsPrimaryKey 是否已赋值
                     * 
                     */
                    bool IsPrimaryKeyHasBeenSet() const;

                    /**
                     * 获取Field policy.
                     * @return DataMaskStrategyInfo Field policy.
                     * 
                     */
                    DataMaskStrategyInfo GetDataMaskStrategyInfo() const;

                    /**
                     * 设置Field policy.
                     * @param _dataMaskStrategyInfo Field policy.
                     * 
                     */
                    void SetDataMaskStrategyInfo(const DataMaskStrategyInfo& _dataMaskStrategyInfo);

                    /**
                     * 判断参数 DataMaskStrategyInfo 是否已赋值
                     * @return DataMaskStrategyInfo 是否已赋值
                     * 
                     */
                    bool DataMaskStrategyInfoHasBeenSet() const;

                    /**
                     * 获取List of field-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * @return Tags List of field-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * 
                     */
                    std::vector<CommonTagInfo> GetTags() const;

                    /**
                     * 设置List of field-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * @param _tags List of field-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     * 
                     */
                    void SetTags(const std::vector<CommonTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取Dictionary dimension information associated with the field. Returned only when `FetchOption.FetchDictDimensions=true` in the request. Not returned by default. Empty if the field is not associated with any dictionary dimension.
                     * @return DictDimension Dictionary dimension information associated with the field. Returned only when `FetchOption.FetchDictDimensions=true` in the request. Not returned by default. Empty if the field is not associated with any dictionary dimension.
                     * 
                     */
                    DictDimensionInfo GetDictDimension() const;

                    /**
                     * 设置Dictionary dimension information associated with the field. Returned only when `FetchOption.FetchDictDimensions=true` in the request. Not returned by default. Empty if the field is not associated with any dictionary dimension.
                     * @param _dictDimension Dictionary dimension information associated with the field. Returned only when `FetchOption.FetchDictDimensions=true` in the request. Not returned by default. Empty if the field is not associated with any dictionary dimension.
                     * 
                     */
                    void SetDictDimension(const DictDimensionInfo& _dictDimension);

                    /**
                     * 判断参数 DictDimension 是否已赋值
                     * @return DictDimension 是否已赋值
                     * 
                     */
                    bool DictDimensionHasBeenSet() const;

                private:

                    /**
                     * Field name.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Field type
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Field description.
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Field setting.
                     */
                    std::string m_fieldSetting;
                    bool m_fieldSettingHasBeenSet;

                    /**
                     * Indicates whether it is a primary key.
                     */
                    bool m_isPrimaryKey;
                    bool m_isPrimaryKeyHasBeenSet;

                    /**
                     * Field policy.
                     */
                    DataMaskStrategyInfo m_dataMaskStrategyInfo;
                    bool m_dataMaskStrategyInfoHasBeenSet;

                    /**
                     * List of field-level tags. Returned only when `FetchOption.FetchTags=true` in the request. Not returned by default.
                     */
                    std::vector<CommonTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * Dictionary dimension information associated with the field. Returned only when `FetchOption.FetchDictDimensions=true` in the request. Not returned by default. Empty if the field is not associated with any dictionary dimension.
                     */
                    DictDimensionInfo m_dictDimension;
                    bool m_dictDimensionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COLUMNINFO_H_
