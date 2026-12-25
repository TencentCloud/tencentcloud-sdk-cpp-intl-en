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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEPLATFORMMIDDLEWARERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEPLATFORMMIDDLEWARERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * DeletePlatformMiddleware response structure.
                */
                class DeletePlatformMiddlewareResponse : public AbstractModel
                {
                public:
                    DeletePlatformMiddlewareResponse();
                    ~DeletePlatformMiddlewareResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return ZoneId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Middleware activation status. false indicates that the middleware is offline.</p>
                     * @return Published <p>Middleware activation status. false indicates that the middleware is offline.</p>
                     * 
                     */
                    bool GetPublished() const;

                    /**
                     * 判断参数 Published 是否已赋值
                     * @return Published 是否已赋值
                     * 
                     */
                    bool PublishedHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Middleware activation status. false indicates that the middleware is offline.</p>
                     */
                    bool m_published;
                    bool m_publishedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEPLATFORMMIDDLEWARERESPONSE_H_
