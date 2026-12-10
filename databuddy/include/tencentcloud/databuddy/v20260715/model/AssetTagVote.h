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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGVOTE_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGVOTE_H_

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
                * Asset tag voting records.
                */
                class AssetTagVote : public AbstractModel
                {
                public:
                    AssetTagVote();
                    ~AssetTagVote() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Primary key ID
                     * @return Id Primary key ID
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置Primary key ID
                     * @param _id Primary key ID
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
                     * 获取Asset type. For valid values, see the AssetType definition, such as CATALOG, SCHEMA, TABLE, VIEW, MODEL, VOLUME, and FUNCTION.
                     * @return PropertyType Asset type. For valid values, see the AssetType definition, such as CATALOG, SCHEMA, TABLE, VIEW, MODEL, VOLUME, and FUNCTION.
                     * 
                     */
                    std::string GetPropertyType() const;

                    /**
                     * 设置Asset type. For valid values, see the AssetType definition, such as CATALOG, SCHEMA, TABLE, VIEW, MODEL, VOLUME, and FUNCTION.
                     * @param _propertyType Asset type. For valid values, see the AssetType definition, such as CATALOG, SCHEMA, TABLE, VIEW, MODEL, VOLUME, and FUNCTION.
                     * 
                     */
                    void SetPropertyType(const std::string& _propertyType);

                    /**
                     * 判断参数 PropertyType 是否已赋值
                     * @return PropertyType 是否已赋值
                     * 
                     */
                    bool PropertyTypeHasBeenSet() const;

                    /**
                     * 获取Asset ID.
                     * @return PropertyId Asset ID.
                     * 
                     */
                    std::string GetPropertyId() const;

                    /**
                     * 设置Asset ID.
                     * @param _propertyId Asset ID.
                     * 
                     */
                    void SetPropertyId(const std::string& _propertyId);

                    /**
                     * 判断参数 PropertyId 是否已赋值
                     * @return PropertyId 是否已赋值
                     * 
                     */
                    bool PropertyIdHasBeenSet() const;

                    /**
                     * 获取Tag ID.
                     * @return LabelId Tag ID.
                     * 
                     */
                    std::string GetLabelId() const;

                    /**
                     * 设置Tag ID.
                     * @param _labelId Tag ID.
                     * 
                     */
                    void SetLabelId(const std::string& _labelId);

                    /**
                     * 判断参数 LabelId 是否已赋值
                     * @return LabelId 是否已赋值
                     * 
                     */
                    bool LabelIdHasBeenSet() const;

                    /**
                     * 获取Tag name.
                     * @return LabelName Tag name.
                     * 
                     */
                    std::string GetLabelName() const;

                    /**
                     * 设置Tag name.
                     * @param _labelName Tag name.
                     * 
                     */
                    void SetLabelName(const std::string& _labelName);

                    /**
                     * 判断参数 LabelName 是否已赋值
                     * @return LabelName 是否已赋值
                     * 
                     */
                    bool LabelNameHasBeenSet() const;

                    /**
                     * 获取Tag value ID.
                     * @return LabelValueId Tag value ID.
                     * 
                     */
                    std::string GetLabelValueId() const;

                    /**
                     * 设置Tag value ID.
                     * @param _labelValueId Tag value ID.
                     * 
                     */
                    void SetLabelValueId(const std::string& _labelValueId);

                    /**
                     * 判断参数 LabelValueId 是否已赋值
                     * @return LabelValueId 是否已赋值
                     * 
                     */
                    bool LabelValueIdHasBeenSet() const;

                    /**
                     * 获取Tag value.
                     * @return LabelValue Tag value.
                     * 
                     */
                    std::string GetLabelValue() const;

                    /**
                     * 设置Tag value.
                     * @param _labelValue Tag value.
                     * 
                     */
                    void SetLabelValue(const std::string& _labelValue);

                    /**
                     * 判断参数 LabelValue 是否已赋值
                     * @return LabelValue 是否已赋值
                     * 
                     */
                    bool LabelValueHasBeenSet() const;

                    /**
                     * 获取Creator.
                     * @return Creator Creator.
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 设置Creator.
                     * @param _creator Creator.
                     * 
                     */
                    void SetCreator(const std::string& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取Modifier
                     * @return Modifier Modifier
                     * 
                     */
                    std::string GetModifier() const;

                    /**
                     * 设置Modifier
                     * @param _modifier Modifier
                     * 
                     */
                    void SetModifier(const std::string& _modifier);

                    /**
                     * 判断参数 Modifier 是否已赋值
                     * @return Modifier 是否已赋值
                     * 
                     */
                    bool ModifierHasBeenSet() const;

                    /**
                     * 获取Creation time.
                     * @return CreateTime Creation time.
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置Creation time.
                     * @param _createTime Creation time.
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取Modification time.
                     * @return ModifiedTime Modification time.
                     * 
                     */
                    std::string GetModifiedTime() const;

                    /**
                     * 设置Modification time.
                     * @param _modifiedTime Modification time.
                     * 
                     */
                    void SetModifiedTime(const std::string& _modifiedTime);

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取Owner account.
                     * @return OwnerAccount Owner account.
                     * 
                     */
                    std::string GetOwnerAccount() const;

                    /**
                     * 设置Owner account.
                     * @param _ownerAccount Owner account.
                     * 
                     */
                    void SetOwnerAccount(const std::string& _ownerAccount);

                    /**
                     * 判断参数 OwnerAccount 是否已赋值
                     * @return OwnerAccount 是否已赋值
                     * 
                     */
                    bool OwnerAccountHasBeenSet() const;

                    /**
                     * 获取Tag type. Valid values: 0=unknown, 1=governance tag, 2=custom tag, 3=attribute tag, 4=desensitization tag.
                     * @return Type Tag type. Valid values: 0=unknown, 1=governance tag, 2=custom tag, 3=attribute tag, 4=desensitization tag.
                     * 
                     */
                    int64_t GetType() const;

                    /**
                     * 设置Tag type. Valid values: 0=unknown, 1=governance tag, 2=custom tag, 3=attribute tag, 4=desensitization tag.
                     * @param _type Tag type. Valid values: 0=unknown, 1=governance tag, 2=custom tag, 3=attribute tag, 4=desensitization tag.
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
                     * 获取Delete or not
                     * @return Deleted Delete or not
                     * 
                     */
                    bool GetDeleted() const;

                    /**
                     * 设置Delete or not
                     * @param _deleted Delete or not
                     * 
                     */
                    void SetDeleted(const bool& _deleted);

                    /**
                     * 判断参数 Deleted 是否已赋值
                     * @return Deleted 是否已赋值
                     * 
                     */
                    bool DeletedHasBeenSet() const;

                private:

                    /**
                     * Primary key ID
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * Asset type. For valid values, see the AssetType definition, such as CATALOG, SCHEMA, TABLE, VIEW, MODEL, VOLUME, and FUNCTION.
                     */
                    std::string m_propertyType;
                    bool m_propertyTypeHasBeenSet;

                    /**
                     * Asset ID.
                     */
                    std::string m_propertyId;
                    bool m_propertyIdHasBeenSet;

                    /**
                     * Tag ID.
                     */
                    std::string m_labelId;
                    bool m_labelIdHasBeenSet;

                    /**
                     * Tag name.
                     */
                    std::string m_labelName;
                    bool m_labelNameHasBeenSet;

                    /**
                     * Tag value ID.
                     */
                    std::string m_labelValueId;
                    bool m_labelValueIdHasBeenSet;

                    /**
                     * Tag value.
                     */
                    std::string m_labelValue;
                    bool m_labelValueHasBeenSet;

                    /**
                     * Creator.
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * Modifier
                     */
                    std::string m_modifier;
                    bool m_modifierHasBeenSet;

                    /**
                     * Creation time.
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * Modification time.
                     */
                    std::string m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * Owner account.
                     */
                    std::string m_ownerAccount;
                    bool m_ownerAccountHasBeenSet;

                    /**
                     * Tag type. Valid values: 0=unknown, 1=governance tag, 2=custom tag, 3=attribute tag, 4=desensitization tag.
                     */
                    int64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * Delete or not
                     */
                    bool m_deleted;
                    bool m_deletedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGVOTE_H_
