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

#include <tencentcloud/csip/v20221121/model/ImageSensitiveFileCategoryItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Csip::V20221121::Model;
using namespace std;

ImageSensitiveFileCategoryItem::ImageSensitiveFileCategoryItem() :
    m_categoryHasBeenSet(false),
    m_categoryEnHasBeenSet(false)
{
}

CoreInternalOutcome ImageSensitiveFileCategoryItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileCategoryItem.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("CategoryEn") && !value["CategoryEn"].IsNull())
    {
        if (!value["CategoryEn"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ImageSensitiveFileCategoryItem.CategoryEn` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_categoryEn = string(value["CategoryEn"].GetString());
        m_categoryEnHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ImageSensitiveFileCategoryItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryEnHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CategoryEn";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_categoryEn.c_str(), allocator).Move(), allocator);
    }

}


string ImageSensitiveFileCategoryItem::GetCategory() const
{
    return m_category;
}

void ImageSensitiveFileCategoryItem::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool ImageSensitiveFileCategoryItem::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string ImageSensitiveFileCategoryItem::GetCategoryEn() const
{
    return m_categoryEn;
}

void ImageSensitiveFileCategoryItem::SetCategoryEn(const string& _categoryEn)
{
    m_categoryEn = _categoryEn;
    m_categoryEnHasBeenSet = true;
}

bool ImageSensitiveFileCategoryItem::CategoryEnHasBeenSet() const
{
    return m_categoryEnHasBeenSet;
}

