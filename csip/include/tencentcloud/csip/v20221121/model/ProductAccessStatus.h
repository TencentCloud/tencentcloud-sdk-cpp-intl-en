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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_PRODUCTACCESSSTATUS_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_PRODUCTACCESSSTATUS_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Log access configuration status of a product.
                */
                class ProductAccessStatus : public AbstractModel
                {
                public:
                    ProductAccessStatus();
                    ~ProductAccessStatus() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Product code.</p>
                     * @return Product <p>Product code.</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>Product code.</p>
                     * @param _product <p>Product code.</p>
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
                     * 获取<p>Whether access is configured for this product.</p>
Valid values:
0: Not configured
1: Configured
                     * @return IsConfig <p>Whether access is configured for this product.</p>
Valid values:
0: Not configured
1: Configured
                     * 
                     */
                    int64_t GetIsConfig() const;

                    /**
                     * 设置<p>Whether access is configured for this product.</p>
Valid values:
0: Not configured
1: Configured
                     * @param _isConfig <p>Whether access is configured for this product.</p>
Valid values:
0: Not configured
1: Configured
                     * 
                     */
                    void SetIsConfig(const int64_t& _isConfig);

                    /**
                     * 判断参数 IsConfig 是否已赋值
                     * @return IsConfig 是否已赋值
                     * 
                     */
                    bool IsConfigHasBeenSet() const;

                private:

                    /**
                     * <p>Product code.</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>Whether access is configured for this product.</p>
Valid values:
0: Not configured
1: Configured
                     */
                    int64_t m_isConfig;
                    bool m_isConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_PRODUCTACCESSSTATUS_H_
