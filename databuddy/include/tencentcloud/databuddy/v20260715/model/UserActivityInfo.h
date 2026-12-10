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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_USERACTIVITYINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_USERACTIVITYINFO_H_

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
                * User operation information on assets.
                */
                class UserActivityInfo : public AbstractModel
                {
                public:
                    UserActivityInfo();
                    ~UserActivityInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Whether it is collected
- true  Yes
- false No
                     * @return IsFavorite Whether it is collected
- true  Yes
- false No
                     * 
                     */
                    bool GetIsFavorite() const;

                    /**
                     * 设置Whether it is collected
- true  Yes
- false No
                     * @param _isFavorite Whether it is collected
- true  Yes
- false No
                     * 
                     */
                    void SetIsFavorite(const bool& _isFavorite);

                    /**
                     * 判断参数 IsFavorite 是否已赋值
                     * @return IsFavorite 是否已赋值
                     * 
                     */
                    bool IsFavoriteHasBeenSet() const;

                    /**
                     * 获取Last viewed time.
                     * @return LastViewTime Last viewed time.
                     * 
                     */
                    std::string GetLastViewTime() const;

                    /**
                     * 设置Last viewed time.
                     * @param _lastViewTime Last viewed time.
                     * 
                     */
                    void SetLastViewTime(const std::string& _lastViewTime);

                    /**
                     * 判断参数 LastViewTime 是否已赋值
                     * @return LastViewTime 是否已赋值
                     * 
                     */
                    bool LastViewTimeHasBeenSet() const;

                private:

                    /**
                     * Whether it is collected
- true  Yes
- false No
                     */
                    bool m_isFavorite;
                    bool m_isFavoriteHasBeenSet;

                    /**
                     * Last viewed time.
                     */
                    std::string m_lastViewTime;
                    bool m_lastViewTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_USERACTIVITYINFO_H_
