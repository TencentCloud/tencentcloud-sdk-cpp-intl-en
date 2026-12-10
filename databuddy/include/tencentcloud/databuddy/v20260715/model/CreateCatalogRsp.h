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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_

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
                * Response to creating a data directory.
                */
                class CreateCatalogRsp : public AbstractModel
                {
                public:
                    CreateCatalogRsp();
                    ~CreateCatalogRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取id of the newly created data directory.
                     * @return CatalogId id of the newly created data directory.
                     * 
                     */
                    std::string GetCatalogId() const;

                    /**
                     * 设置id of the newly created data directory.
                     * @param _catalogId id of the newly created data directory.
                     * 
                     */
                    void SetCatalogId(const std::string& _catalogId);

                    /**
                     * 判断参数 CatalogId 是否已赋值
                     * @return CatalogId 是否已赋值
                     * 
                     */
                    bool CatalogIdHasBeenSet() const;

                    /**
                     * 获取Indicates whether the collection task is configured properly. The value is `true` only when the task is confirmed to be persisted; it is `false` when the task is not enabled, fails to be created, or cannot be confirmed. This field does not include the first execution result, and the directory creation result is not affected by this field.
                     * @return MetaCollectTaskConfigured Indicates whether the collection task is configured properly. The value is `true` only when the task is confirmed to be persisted; it is `false` when the task is not enabled, fails to be created, or cannot be confirmed. This field does not include the first execution result, and the directory creation result is not affected by this field.
                     * 
                     */
                    bool GetMetaCollectTaskConfigured() const;

                    /**
                     * 设置Indicates whether the collection task is configured properly. The value is `true` only when the task is confirmed to be persisted; it is `false` when the task is not enabled, fails to be created, or cannot be confirmed. This field does not include the first execution result, and the directory creation result is not affected by this field.
                     * @param _metaCollectTaskConfigured Indicates whether the collection task is configured properly. The value is `true` only when the task is confirmed to be persisted; it is `false` when the task is not enabled, fails to be created, or cannot be confirmed. This field does not include the first execution result, and the directory creation result is not affected by this field.
                     * 
                     */
                    void SetMetaCollectTaskConfigured(const bool& _metaCollectTaskConfigured);

                    /**
                     * 判断参数 MetaCollectTaskConfigured 是否已赋值
                     * @return MetaCollectTaskConfigured 是否已赋值
                     * 
                     */
                    bool MetaCollectTaskConfiguredHasBeenSet() const;

                private:

                    /**
                     * id of the newly created data directory.
                     */
                    std::string m_catalogId;
                    bool m_catalogIdHasBeenSet;

                    /**
                     * Indicates whether the collection task is configured properly. The value is `true` only when the task is confirmed to be persisted; it is `false` when the task is not enabled, fails to be created, or cannot be confirmed. This field does not include the first execution result, and the directory creation result is not affected by this field.
                     */
                    bool m_metaCollectTaskConfigured;
                    bool m_metaCollectTaskConfiguredHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECATALOGRSP_H_
