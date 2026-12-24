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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSETRENDITEM_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSETRENDITEM_H_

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
                * Exposure trend statistics by period.
                */
                class ExposeTrendItem : public AbstractModel
                {
                public:
                    ExposeTrendItem();
                    ~ExposeTrendItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Number of fully exposed services.
                     * @return OpenCount Number of fully exposed services.
                     * 
                     */
                    uint64_t GetOpenCount() const;

                    /**
                     * 设置Number of fully exposed services.
                     * @param _openCount Number of fully exposed services.
                     * 
                     */
                    void SetOpenCount(const uint64_t& _openCount);

                    /**
                     * 判断参数 OpenCount 是否已赋值
                     * @return OpenCount 是否已赋值
                     * 
                     */
                    bool OpenCountHasBeenSet() const;

                    /**
                     * 获取Number of services with restricted access.
                     * @return AclCount Number of services with restricted access.
                     * 
                     */
                    uint64_t GetAclCount() const;

                    /**
                     * 设置Number of services with restricted access.
                     * @param _aclCount Number of services with restricted access.
                     * 
                     */
                    void SetAclCount(const uint64_t& _aclCount);

                    /**
                     * 判断参数 AclCount 是否已赋值
                     * @return AclCount 是否已赋值
                     * 
                     */
                    bool AclCountHasBeenSet() const;

                    /**
                     * 获取Number of inaccessible services.
                     * @return CloseCount Number of inaccessible services.
                     * 
                     */
                    uint64_t GetCloseCount() const;

                    /**
                     * 设置Number of inaccessible services.
                     * @param _closeCount Number of inaccessible services.
                     * 
                     */
                    void SetCloseCount(const uint64_t& _closeCount);

                    /**
                     * 判断参数 CloseCount 是否已赋值
                     * @return CloseCount 是否已赋值
                     * 
                     */
                    bool CloseCountHasBeenSet() const;

                    /**
                     * 获取Date
                     * @return Date Date
                     * 
                     */
                    std::string GetDate() const;

                    /**
                     * 设置Date
                     * @param _date Date
                     * 
                     */
                    void SetDate(const std::string& _date);

                    /**
                     * 判断参数 Date 是否已赋值
                     * @return Date 是否已赋值
                     * 
                     */
                    bool DateHasBeenSet() const;

                private:

                    /**
                     * Number of fully exposed services.
                     */
                    uint64_t m_openCount;
                    bool m_openCountHasBeenSet;

                    /**
                     * Number of services with restricted access.
                     */
                    uint64_t m_aclCount;
                    bool m_aclCountHasBeenSet;

                    /**
                     * Number of inaccessible services.
                     */
                    uint64_t m_closeCount;
                    bool m_closeCountHasBeenSet;

                    /**
                     * Date
                     */
                    std::string m_date;
                    bool m_dateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_EXPOSETRENDITEM_H_
