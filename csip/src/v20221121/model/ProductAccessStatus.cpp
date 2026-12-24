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

#include <tencentcloud/csip/v20221121/model/ProductAccessStatus.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ProductAccessStatus::ProductAccessStatus() :
    m_productHasBeenSet(false),
    m_isConfigHasBeenSet(false)
{
}

CoreInternalOutcome ProductAccessStatus::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ProductAccessStatus.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("IsConfig") && !value["IsConfig"].IsNull())
    {
        if (!value["IsConfig"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ProductAccessStatus.IsConfig` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_isConfig = value["IsConfig"].GetInt64();
        m_isConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ProductAccessStatus::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_isConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isConfig, allocator);
    }

}


string ProductAccessStatus::GetProduct() const
{
    return m_product;
}

void ProductAccessStatus::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool ProductAccessStatus::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

int64_t ProductAccessStatus::GetIsConfig() const
{
    return m_isConfig;
}

void ProductAccessStatus::SetIsConfig(const int64_t& _isConfig)
{
    m_isConfig = _isConfig;
    m_isConfigHasBeenSet = true;
}

bool ProductAccessStatus::IsConfigHasBeenSet() const
{
    return m_isConfigHasBeenSet;
}

