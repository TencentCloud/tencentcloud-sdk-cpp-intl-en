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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWAllowedModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Model access group information.
                */
                class AIGWMAGInfo : public AbstractModel
                {
                public:
                    AIGWMAGInfo();
                    ~AIGWMAGInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>MAG ID</p>
                     * @return MagId <p>MAG ID</p>
                     * 
                     */
                    std::string GetMagId() const;

                    /**
                     * 设置<p>MAG ID</p>
                     * @param _magId <p>MAG ID</p>
                     * 
                     */
                    void SetMagId(const std::string& _magId);

                    /**
                     * 判断参数 MagId 是否已赋值
                     * @return MagId 是否已赋值
                     * 
                     */
                    bool MagIdHasBeenSet() const;

                    /**
                     * 获取<p>MAG name.</p>
                     * @return Name <p>MAG name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>MAG name.</p>
                     * @param _name <p>MAG name.</p>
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
                     * 获取<p>MAG description.</p>
                     * @return Description <p>MAG description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>MAG description.</p>
                     * @param _description <p>MAG description.</p>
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
                     * 获取<p>Model list.</p>
                     * @return ModelNames <p>Model list.</p>
                     * 
                     */
                    std::vector<std::string> GetModelNames() const;

                    /**
                     * 设置<p>Model list.</p>
                     * @param _modelNames <p>Model list.</p>
                     * 
                     */
                    void SetModelNames(const std::vector<std::string>& _modelNames);

                    /**
                     * 判断参数 ModelNames 是否已赋值
                     * @return ModelNames 是否已赋值
                     * 
                     */
                    bool ModelNamesHasBeenSet() const;

                    /**
                     * 获取<p>Number of included models.</p>
                     * @return ModelCount <p>Number of included models.</p>
                     * 
                     */
                    uint64_t GetModelCount() const;

                    /**
                     * 设置<p>Number of included models.</p>
                     * @param _modelCount <p>Number of included models.</p>
                     * 
                     */
                    void SetModelCount(const uint64_t& _modelCount);

                    /**
                     * 判断参数 ModelCount 是否已赋值
                     * @return ModelCount 是否已赋值
                     * 
                     */
                    bool ModelCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of referenced authorization records.</p>
                     * @return ReferencedByCount <p>Number of referenced authorization records.</p>
                     * 
                     */
                    uint64_t GetReferencedByCount() const;

                    /**
                     * 设置<p>Number of referenced authorization records.</p>
                     * @param _referencedByCount <p>Number of referenced authorization records.</p>
                     * 
                     */
                    void SetReferencedByCount(const uint64_t& _referencedByCount);

                    /**
                     * 判断参数 ReferencedByCount 是否已赋值
                     * @return ReferencedByCount 是否已赋值
                     * 
                     */
                    bool ReferencedByCountHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreatedAt <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreatedAt() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createdAt <p>Creation time.</p>
                     * 
                     */
                    void SetCreatedAt(const std::string& _createdAt);

                    /**
                     * 判断参数 CreatedAt 是否已赋值
                     * @return CreatedAt 是否已赋值
                     * 
                     */
                    bool CreatedAtHasBeenSet() const;

                    /**
                     * 获取<p>Modification time.</p>
                     * @return UpdatedAt <p>Modification time.</p>
                     * 
                     */
                    std::string GetUpdatedAt() const;

                    /**
                     * 设置<p>Modification time.</p>
                     * @param _updatedAt <p>Modification time.</p>
                     * 
                     */
                    void SetUpdatedAt(const std::string& _updatedAt);

                    /**
                     * 判断参数 UpdatedAt 是否已赋值
                     * @return UpdatedAt 是否已赋值
                     * 
                     */
                    bool UpdatedAtHasBeenSet() const;

                    /**
                     * 获取<p>Model + provider details.</p>
                     * @return AllowedModels <p>Model + provider details.</p>
                     * 
                     */
                    std::vector<AIGWAllowedModel> GetAllowedModels() const;

                    /**
                     * 设置<p>Model + provider details.</p>
                     * @param _allowedModels <p>Model + provider details.</p>
                     * 
                     */
                    void SetAllowedModels(const std::vector<AIGWAllowedModel>& _allowedModels);

                    /**
                     * 判断参数 AllowedModels 是否已赋值
                     * @return AllowedModels 是否已赋值
                     * 
                     */
                    bool AllowedModelsHasBeenSet() const;

                private:

                    /**
                     * <p>MAG ID</p>
                     */
                    std::string m_magId;
                    bool m_magIdHasBeenSet;

                    /**
                     * <p>MAG name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>MAG description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Model list.</p>
                     */
                    std::vector<std::string> m_modelNames;
                    bool m_modelNamesHasBeenSet;

                    /**
                     * <p>Number of included models.</p>
                     */
                    uint64_t m_modelCount;
                    bool m_modelCountHasBeenSet;

                    /**
                     * <p>Number of referenced authorization records.</p>
                     */
                    uint64_t m_referencedByCount;
                    bool m_referencedByCountHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createdAt;
                    bool m_createdAtHasBeenSet;

                    /**
                     * <p>Modification time.</p>
                     */
                    std::string m_updatedAt;
                    bool m_updatedAtHasBeenSet;

                    /**
                     * <p>Model + provider details.</p>
                     */
                    std::vector<AIGWAllowedModel> m_allowedModels;
                    bool m_allowedModelsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMAGINFO_H_
