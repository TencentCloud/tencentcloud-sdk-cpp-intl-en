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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_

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
                * FeatureLookup
                */
                class FeatureLookup : public AbstractModel
                {
                public:
                    FeatureLookup();
                    ~FeatureLookup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Full name of the feature table.
                     * @return TableName Full name of the feature table.
                     * 
                     */
                    std::string GetTableName() const;

                    /**
                     * 设置Full name of the feature table.
                     * @param _tableName Full name of the feature table.
                     * 
                     */
                    void SetTableName(const std::string& _tableName);

                    /**
                     * 判断参数 TableName 是否已赋值
                     * @return TableName 是否已赋值
                     * 
                     */
                    bool TableNameHasBeenSet() const;

                    /**
                     * 获取Association key.
                     * @return LookupKey Association key.
                     * 
                     */
                    std::vector<std::string> GetLookupKey() const;

                    /**
                     * 设置Association key.
                     * @param _lookupKey Association key.
                     * 
                     */
                    void SetLookupKey(const std::vector<std::string>& _lookupKey);

                    /**
                     * 判断参数 LookupKey 是否已赋值
                     * @return LookupKey 是否已赋值
                     * 
                     */
                    bool LookupKeyHasBeenSet() const;

                    /**
                     * 获取Timestamp association key.
                     * @return TimestampLookupKey Timestamp association key.
                     * 
                     */
                    std::string GetTimestampLookupKey() const;

                    /**
                     * 设置Timestamp association key.
                     * @param _timestampLookupKey Timestamp association key.
                     * 
                     */
                    void SetTimestampLookupKey(const std::string& _timestampLookupKey);

                    /**
                     * 判断参数 TimestampLookupKey 是否已赋值
                     * @return TimestampLookupKey 是否已赋值
                     * 
                     */
                    bool TimestampLookupKeyHasBeenSet() const;

                    /**
                     * 获取List of feature column names.
                     * @return FeatureNames List of feature column names.
                     * 
                     */
                    std::vector<std::string> GetFeatureNames() const;

                    /**
                     * 设置List of feature column names.
                     * @param _featureNames List of feature column names.
                     * 
                     */
                    void SetFeatureNames(const std::vector<std::string>& _featureNames);

                    /**
                     * 判断参数 FeatureNames 是否已赋值
                     * @return FeatureNames 是否已赋值
                     * 
                     */
                    bool FeatureNamesHasBeenSet() const;

                private:

                    /**
                     * Full name of the feature table.
                     */
                    std::string m_tableName;
                    bool m_tableNameHasBeenSet;

                    /**
                     * Association key.
                     */
                    std::vector<std::string> m_lookupKey;
                    bool m_lookupKeyHasBeenSet;

                    /**
                     * Timestamp association key.
                     */
                    std::string m_timestampLookupKey;
                    bool m_timestampLookupKeyHasBeenSet;

                    /**
                     * List of feature column names.
                     */
                    std::vector<std::string> m_featureNames;
                    bool m_featureNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FEATURELOOKUP_H_
