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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DICTDIMENSIONINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DICTDIMENSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/DictItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Dictionary dimension information associated with the field. Only dimension associations of the DICT (dictionary dimension) type are returned.
                */
                class DictDimensionInfo : public AbstractModel
                {
                public:
                    DictDimensionInfo();
                    ~DictDimensionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Associated standard dictionary code ID.
                     * @return DictCodeId Associated standard dictionary code ID.
                     * 
                     */
                    std::string GetDictCodeId() const;

                    /**
                     * 设置Associated standard dictionary code ID.
                     * @param _dictCodeId Associated standard dictionary code ID.
                     * 
                     */
                    void SetDictCodeId(const std::string& _dictCodeId);

                    /**
                     * 判断参数 DictCodeId 是否已赋值
                     * @return DictCodeId 是否已赋值
                     * 
                     */
                    bool DictCodeIdHasBeenSet() const;

                    /**
                     * 获取List of dictionary items (key-value mapping).
                     * @return DictItems List of dictionary items (key-value mapping).
                     * 
                     */
                    std::vector<DictItem> GetDictItems() const;

                    /**
                     * 设置List of dictionary items (key-value mapping).
                     * @param _dictItems List of dictionary items (key-value mapping).
                     * 
                     */
                    void SetDictItems(const std::vector<DictItem>& _dictItems);

                    /**
                     * 判断参数 DictItems 是否已赋值
                     * @return DictItems 是否已赋值
                     * 
                     */
                    bool DictItemsHasBeenSet() const;

                private:

                    /**
                     * Associated standard dictionary code ID.
                     */
                    std::string m_dictCodeId;
                    bool m_dictCodeIdHasBeenSet;

                    /**
                     * List of dictionary items (key-value mapping).
                     */
                    std::vector<DictItem> m_dictItems;
                    bool m_dictItemsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DICTDIMENSIONINFO_H_
