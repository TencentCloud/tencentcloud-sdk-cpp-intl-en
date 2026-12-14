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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATELOCATIONREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATELOCATIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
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
                * CreateLocation request structure.
                */
                class CreateLocationRequest : public AbstractModel
                {
                public:
                    CreateLocationRequest();
                    ~CreateLocationRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取COS file event subscription configuration. Optional. If not set, no subscription is made (only effective for COS-type locations). If set, subscribe to COS bucket events delivered to CKafka before creating the Location. If creation fails, the subscription is automatically rolled back.
                     * @return FileEventSubscription COS file event subscription configuration. Optional. If not set, no subscription is made (only effective for COS-type locations). If set, subscribe to COS bucket events delivered to CKafka before creating the Location. If creation fails, the subscription is automatically rolled back.
                     * 
                     */
                    CosEventSubscription GetFileEventSubscription() const;

                    /**
                     * 设置COS file event subscription configuration. Optional. If not set, no subscription is made (only effective for COS-type locations). If set, subscribe to COS bucket events delivered to CKafka before creating the Location. If creation fails, the subscription is automatically rolled back.
                     * @param _fileEventSubscription COS file event subscription configuration. Optional. If not set, no subscription is made (only effective for COS-type locations). If set, subscribe to COS bucket events delivered to CKafka before creating the Location. If creation fails, the subscription is automatically rolled back.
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
                     * COS file event subscription configuration. Optional. If not set, no subscription is made (only effective for COS-type locations). If set, subscribe to COS bucket events delivered to CKafka before creating the Location. If creation fails, the subscription is automatically rolled back.
                     */
                    CosEventSubscription m_fileEventSubscription;
                    bool m_fileEventSubscriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATELOCATIONREQUEST_H_
