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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COSEVENTSUBSCRIPTION_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COSEVENTSUBSCRIPTION_H_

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
                * COS file event subscription configuration (linkage between Location and COS bucket event delivery to CKafka)
                */
                class CosEventSubscription : public AbstractModel
                {
                public:
                    CosEventSubscription();
                    ~CosEventSubscription() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取CKafka instance ID, for example, ckafka-xxxxxxxx (required for subscription)
                     * @return InstanceId CKafka instance ID, for example, ckafka-xxxxxxxx (required for subscription)
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置CKafka instance ID, for example, ckafka-xxxxxxxx (required for subscription)
                     * @param _instanceId CKafka instance ID, for example, ckafka-xxxxxxxx (required for subscription)
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取CKafka topic name (required for subscription)
                     * @return TopicName CKafka topic name (required for subscription)
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置CKafka topic name (required for subscription)
                     * @param _topicName CKafka topic name (required for subscription)
                     * 
                     */
                    void SetTopicName(const std::string& _topicName);

                    /**
                     * 判断参数 TopicName 是否已赋值
                     * @return TopicName 是否已赋值
                     * 
                     */
                    bool TopicNameHasBeenSet() const;

                    /**
                     * 获取Service role name, for example, COSNotifyRole (required for subscription; the server concatenates the full ARN based on the current tenant)
                     * @return RoleArn Service role name, for example, COSNotifyRole (required for subscription; the server concatenates the full ARN based on the current tenant)
                     * 
                     */
                    std::string GetRoleArn() const;

                    /**
                     * 设置Service role name, for example, COSNotifyRole (required for subscription; the server concatenates the full ARN based on the current tenant)
                     * @param _roleArn Service role name, for example, COSNotifyRole (required for subscription; the server concatenates the full ARN based on the current tenant)
                     * 
                     */
                    void SetRoleArn(const std::string& _roleArn);

                    /**
                     * 判断参数 RoleArn 是否已赋值
                     * @return RoleArn 是否已赋值
                     * 
                     */
                    bool RoleArnHasBeenSet() const;

                    /**
                     * 获取Region where the COS bucket resides, for example, ap-guangzhou (required for subscription; transitional solution, which may be replaced by automatic server-side resolution and removal in the future)
                     * @return Region Region where the COS bucket resides, for example, ap-guangzhou (required for subscription; transitional solution, which may be replaced by automatic server-side resolution and removal in the future)
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置Region where the COS bucket resides, for example, ap-guangzhou (required for subscription; transitional solution, which may be replaced by automatic server-side resolution and removal in the future)
                     * @param _region Region where the COS bucket resides, for example, ap-guangzhou (required for subscription; transitional solution, which may be replaced by automatic server-side resolution and removal in the future)
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                private:

                    /**
                     * CKafka instance ID, for example, ckafka-xxxxxxxx (required for subscription)
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * CKafka topic name (required for subscription)
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * Service role name, for example, COSNotifyRole (required for subscription; the server concatenates the full ARN based on the current tenant)
                     */
                    std::string m_roleArn;
                    bool m_roleArnHasBeenSet;

                    /**
                     * Region where the COS bucket resides, for example, ap-guangzhou (required for subscription; transitional solution, which may be replaced by automatic server-side resolution and removal in the future)
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_COSEVENTSUBSCRIPTION_H_
