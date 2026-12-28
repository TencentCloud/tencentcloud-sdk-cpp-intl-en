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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEDATABASERESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEDATABASERESPONSE_H_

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
                * DeleteDatabase response structure.
                */
                class DeleteDatabaseResponse : public AbstractModel
                {
                public:
                    DeleteDatabaseResponse();
                    ~DeleteDatabaseResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID</p>
                     * @return DatabaseId <p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID</p>
                     * 
                     */
                    std::string GetDatabaseId() const;

                    /**
                     * 判断参数 DatabaseId 是否已赋值
                     * @return DatabaseId 是否已赋值
                     * 
                     */
                    bool DatabaseIdHasBeenSet() const;

                    /**
                     * 获取<p>DELETED if the operation is successful.</p><p>DELETED if the operation is successful.</p>
                     * @return Status <p>DELETED if the operation is successful.</p><p>DELETED if the operation is successful.</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * <p>ID of the platform-hosted PostgreSQL database.</p><p>Database ID</p>
                     */
                    std::string m_databaseId;
                    bool m_databaseIdHasBeenSet;

                    /**
                     * <p>DELETED if the operation is successful.</p><p>DELETED if the operation is successful.</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DELETEDATABASERESPONSE_H_
