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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILECATEGORYITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILECATEGORYITEM_H_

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
                * Image sensitive file category information
                */
                class ImageSensitiveFileCategoryItem : public AbstractModel
                {
                public:
                    ImageSensitiveFileCategoryItem();
                    ~ImageSensitiveFileCategoryItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Chinese category of image sensitive files.</p>
                     * @return Category <p>Chinese category of image sensitive files.</p>
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置<p>Chinese category of image sensitive files.</p>
                     * @param _category <p>Chinese category of image sensitive files.</p>
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取<p>English category of image sensitive files.</p>
                     * @return CategoryEn <p>English category of image sensitive files.</p>
                     * 
                     */
                    std::string GetCategoryEn() const;

                    /**
                     * 设置<p>English category of image sensitive files.</p>
                     * @param _categoryEn <p>English category of image sensitive files.</p>
                     * 
                     */
                    void SetCategoryEn(const std::string& _categoryEn);

                    /**
                     * 判断参数 CategoryEn 是否已赋值
                     * @return CategoryEn 是否已赋值
                     * 
                     */
                    bool CategoryEnHasBeenSet() const;

                private:

                    /**
                     * <p>Chinese category of image sensitive files.</p>
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * <p>English category of image sensitive files.</p>
                     */
                    std::string m_categoryEn;
                    bool m_categoryEnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILECATEGORYITEM_H_
