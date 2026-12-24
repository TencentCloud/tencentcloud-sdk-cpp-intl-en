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

#include <tencentcloud/csip/v20221121/model/LogAnalysisProductCategory.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

LogAnalysisProductCategory::LogAnalysisProductCategory() :
    m_productHasBeenSet(false),
    m_productNameHasBeenSet(false),
    m_logCategoryHasBeenSet(false),
    m_logCategoryNameHasBeenSet(false),
    m_logSubCategoryHasBeenSet(false)
{
}

CoreInternalOutcome LogAnalysisProductCategory::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Product") && !value["Product"].IsNull())
    {
        if (!value["Product"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisProductCategory.Product` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_product = string(value["Product"].GetString());
        m_productHasBeenSet = true;
    }

    if (value.HasMember("ProductName") && !value["ProductName"].IsNull())
    {
        if (!value["ProductName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisProductCategory.ProductName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_productName = string(value["ProductName"].GetString());
        m_productNameHasBeenSet = true;
    }

    if (value.HasMember("LogCategory") && !value["LogCategory"].IsNull())
    {
        if (!value["LogCategory"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisProductCategory.LogCategory` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logCategory = string(value["LogCategory"].GetString());
        m_logCategoryHasBeenSet = true;
    }

    if (value.HasMember("LogCategoryName") && !value["LogCategoryName"].IsNull())
    {
        if (!value["LogCategoryName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogAnalysisProductCategory.LogCategoryName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logCategoryName = string(value["LogCategoryName"].GetString());
        m_logCategoryNameHasBeenSet = true;
    }

    if (value.HasMember("LogSubCategory") && !value["LogSubCategory"].IsNull())
    {
        if (!value["LogSubCategory"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogAnalysisProductCategory.LogSubCategory` is not array type"));

        const rapidjson::Value &tmpValue = value["LogSubCategory"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            KeyValue item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_logSubCategory.push_back(item);
        }
        m_logSubCategoryHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogAnalysisProductCategory::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_productHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Product";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_product.c_str(), allocator).Move(), allocator);
    }

    if (m_productNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProductName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_productName.c_str(), allocator).Move(), allocator);
    }

    if (m_logCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logCategory.c_str(), allocator).Move(), allocator);
    }

    if (m_logCategoryNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogCategoryName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logCategoryName.c_str(), allocator).Move(), allocator);
    }

    if (m_logSubCategoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogSubCategory";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_logSubCategory.begin(); itr != m_logSubCategory.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string LogAnalysisProductCategory::GetProduct() const
{
    return m_product;
}

void LogAnalysisProductCategory::SetProduct(const string& _product)
{
    m_product = _product;
    m_productHasBeenSet = true;
}

bool LogAnalysisProductCategory::ProductHasBeenSet() const
{
    return m_productHasBeenSet;
}

string LogAnalysisProductCategory::GetProductName() const
{
    return m_productName;
}

void LogAnalysisProductCategory::SetProductName(const string& _productName)
{
    m_productName = _productName;
    m_productNameHasBeenSet = true;
}

bool LogAnalysisProductCategory::ProductNameHasBeenSet() const
{
    return m_productNameHasBeenSet;
}

string LogAnalysisProductCategory::GetLogCategory() const
{
    return m_logCategory;
}

void LogAnalysisProductCategory::SetLogCategory(const string& _logCategory)
{
    m_logCategory = _logCategory;
    m_logCategoryHasBeenSet = true;
}

bool LogAnalysisProductCategory::LogCategoryHasBeenSet() const
{
    return m_logCategoryHasBeenSet;
}

string LogAnalysisProductCategory::GetLogCategoryName() const
{
    return m_logCategoryName;
}

void LogAnalysisProductCategory::SetLogCategoryName(const string& _logCategoryName)
{
    m_logCategoryName = _logCategoryName;
    m_logCategoryNameHasBeenSet = true;
}

bool LogAnalysisProductCategory::LogCategoryNameHasBeenSet() const
{
    return m_logCategoryNameHasBeenSet;
}

vector<KeyValue> LogAnalysisProductCategory::GetLogSubCategory() const
{
    return m_logSubCategory;
}

void LogAnalysisProductCategory::SetLogSubCategory(const vector<KeyValue>& _logSubCategory)
{
    m_logSubCategory = _logSubCategory;
    m_logSubCategoryHasBeenSet = true;
}

bool LogAnalysisProductCategory::LogSubCategoryHasBeenSet() const
{
    return m_logSubCategoryHasBeenSet;
}

