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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSERVICESTATUSRESPONSE_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSERVICESTATUSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * DescribeCfsServiceStatus response structure.
                */
                class DescribeCfsServiceStatusResponse : public AbstractModel
                {
                public:
                    DescribeCfsServiceStatusResponse();
                    ~DescribeCfsServiceStatusResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取The current status of the user's CFS service. "none" indicates Not Activated; "creating" indicates Being Activated; "created" indicates Activated.
                     * @return CfsServiceStatus The current status of the user's CFS service. "none" indicates Not Activated; "creating" indicates Being Activated; "created" indicates Activated.
                     * 
                     */
                    std::string GetCfsServiceStatus() const;

                    /**
                     * 判断参数 CfsServiceStatus 是否已赋值
                     * @return CfsServiceStatus 是否已赋值
                     * 
                     */
                    bool CfsServiceStatusHasBeenSet() const;

                private:

                    /**
                     * The current status of the user's CFS service. "none" indicates Not Activated; "creating" indicates Being Activated; "created" indicates Activated.
                     */
                    std::string m_cfsServiceStatus;
                    bool m_cfsServiceStatusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_DESCRIBECFSSERVICESTATUSRESPONSE_H_
