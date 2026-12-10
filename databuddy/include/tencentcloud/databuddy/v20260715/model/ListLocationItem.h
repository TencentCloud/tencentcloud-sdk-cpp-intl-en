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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/LocationInfo.h>
#include <tencentcloud/databuddy/v20260715/model/CosEventSubscription.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * List entries: storage locations and their COS file event subscription mappings (the frontend does not need to retrieve/match values again)
                */
                class ListLocationItem : public AbstractModel
                {
                public:
                    ListLocationItem();
                    ~ListLocationItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Storage location details
                     * @return Location Storage location details
                     * 
                     */
                    LocationInfo GetLocation() const;

                    /**
                     * 设置Storage location details
                     * @param _location Storage location details
                     * 
                     */
                    void SetLocation(const LocationInfo& _location);

                    /**
                     * 判断参数 Location 是否已赋值
                     * @return Location 是否已赋值
                     * 
                     */
                    bool LocationHasBeenSet() const;

                    /**
                     * 获取COS file event subscription details (empty if not subscribed; non-empty means subscribed)
                     * @return FileEventSubscription COS file event subscription details (empty if not subscribed; non-empty means subscribed)
                     * 
                     */
                    CosEventSubscription GetFileEventSubscription() const;

                    /**
                     * 设置COS file event subscription details (empty if not subscribed; non-empty means subscribed)
                     * @param _fileEventSubscription COS file event subscription details (empty if not subscribed; non-empty means subscribed)
                     * 
                     */
                    void SetFileEventSubscription(const CosEventSubscription& _fileEventSubscription);

                    /**
                     * 判断参数 FileEventSubscription 是否已赋值
                     * @return FileEventSubscription 是否已赋值
                     * 
                     */
                    bool FileEventSubscriptionHasBeenSet() const;

                private:

                    /**
                     * Storage location details
                     */
                    LocationInfo m_location;
                    bool m_locationHasBeenSet;

                    /**
                     * COS file event subscription details (empty if not subscribed; non-empty means subscribed)
                     */
                    CosEventSubscription m_fileEventSubscription;
                    bool m_fileEventSubscriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTLOCATIONITEM_H_
