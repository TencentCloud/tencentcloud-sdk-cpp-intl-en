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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/PermissionGrantItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Failed permission operation items (aligned with platform_business.FailItem{UserEntityPermission + FailReason}).
                */
                class PermissionFailItem : public AbstractModel
                {
                public:
                    PermissionFailItem();
                    ~PermissionFailItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Failed authorization item.
                     * @return Grant Failed authorization item.
                     * 
                     */
                    PermissionGrantItem GetGrant() const;

                    /**
                     * 设置Failed authorization item.
                     * @param _grant Failed authorization item.
                     * 
                     */
                    void SetGrant(const PermissionGrantItem& _grant);

                    /**
                     * 判断参数 Grant 是否已赋值
                     * @return Grant 是否已赋值
                     * 
                     */
                    bool GrantHasBeenSet() const;

                    /**
                     * 获取Failure cause.
                     * @return FailReason Failure cause.
                     * 
                     */
                    std::string GetFailReason() const;

                    /**
                     * 设置Failure cause.
                     * @param _failReason Failure cause.
                     * 
                     */
                    void SetFailReason(const std::string& _failReason);

                    /**
                     * 判断参数 FailReason 是否已赋值
                     * @return FailReason 是否已赋值
                     * 
                     */
                    bool FailReasonHasBeenSet() const;

                private:

                    /**
                     * Failed authorization item.
                     */
                    PermissionGrantItem m_grant;
                    bool m_grantHasBeenSet;

                    /**
                     * Failure cause.
                     */
                    std::string m_failReason;
                    bool m_failReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_PERMISSIONFAILITEM_H_
