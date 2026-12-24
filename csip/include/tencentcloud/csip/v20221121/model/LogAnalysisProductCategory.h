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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPRODUCTCATEGORY_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPRODUCTCATEGORY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/KeyValue.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Log category.
                */
                class LogAnalysisProductCategory : public AbstractModel
                {
                public:
                    LogAnalysisProductCategory();
                    ~LogAnalysisProductCategory() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Product name.
                     * @return Product Product name.
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置Product name.
                     * @param _product Product name.
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取Product name.
                     * @return ProductName Product name.
                     * 
                     */
                    std::string GetProductName() const;

                    /**
                     * 设置Product name.
                     * @param _productName Product name.
                     * 
                     */
                    void SetProductName(const std::string& _productName);

                    /**
                     * 判断参数 ProductName 是否已赋值
                     * @return ProductName 是否已赋值
                     * 
                     */
                    bool ProductNameHasBeenSet() const;

                    /**
                     * 获取Product category.
                     * @return LogCategory Product category.
                     * 
                     */
                    std::string GetLogCategory() const;

                    /**
                     * 设置Product category.
                     * @param _logCategory Product category.
                     * 
                     */
                    void SetLogCategory(const std::string& _logCategory);

                    /**
                     * 判断参数 LogCategory 是否已赋值
                     * @return LogCategory 是否已赋值
                     * 
                     */
                    bool LogCategoryHasBeenSet() const;

                    /**
                     * 获取Product category name.
                     * @return LogCategoryName Product category name.
                     * 
                     */
                    std::string GetLogCategoryName() const;

                    /**
                     * 设置Product category name.
                     * @param _logCategoryName Product category name.
                     * 
                     */
                    void SetLogCategoryName(const std::string& _logCategoryName);

                    /**
                     * 判断参数 LogCategoryName 是否已赋值
                     * @return LogCategoryName 是否已赋值
                     * 
                     */
                    bool LogCategoryNameHasBeenSet() const;

                    /**
                     * 获取Product subcategory.
                     * @return LogSubCategory Product subcategory.
                     * 
                     */
                    std::vector<KeyValue> GetLogSubCategory() const;

                    /**
                     * 设置Product subcategory.
                     * @param _logSubCategory Product subcategory.
                     * 
                     */
                    void SetLogSubCategory(const std::vector<KeyValue>& _logSubCategory);

                    /**
                     * 判断参数 LogSubCategory 是否已赋值
                     * @return LogSubCategory 是否已赋值
                     * 
                     */
                    bool LogSubCategoryHasBeenSet() const;

                private:

                    /**
                     * Product name.
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * Product name.
                     */
                    std::string m_productName;
                    bool m_productNameHasBeenSet;

                    /**
                     * Product category.
                     */
                    std::string m_logCategory;
                    bool m_logCategoryHasBeenSet;

                    /**
                     * Product category name.
                     */
                    std::string m_logCategoryName;
                    bool m_logCategoryNameHasBeenSet;

                    /**
                     * Product subcategory.
                     */
                    std::vector<KeyValue> m_logSubCategory;
                    bool m_logSubCategoryHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISPRODUCTCATEGORY_H_
