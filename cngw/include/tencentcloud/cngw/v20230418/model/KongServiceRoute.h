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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_KONGSERVICEROUTE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_KONGSERVICEROUTE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/KongServicePreview.h>
#include <tencentcloud/cngw/v20230418/model/KongRoutePreview.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * List of services and routes of the kong instance.
                */
                class KongServiceRoute : public AbstractModel
                {
                public:
                    KongServiceRoute();
                    ~KongServiceRoute() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Service information.</p>
                     * @return Service <p>Service information.</p>
                     * 
                     */
                    KongServicePreview GetService() const;

                    /**
                     * 设置<p>Service information.</p>
                     * @param _service <p>Service information.</p>
                     * 
                     */
                    void SetService(const KongServicePreview& _service);

                    /**
                     * 判断参数 Service 是否已赋值
                     * @return Service 是否已赋值
                     * 
                     */
                    bool ServiceHasBeenSet() const;

                    /**
                     * 获取<p>Total number of routes.</p>
                     * @return RouteTotalCount <p>Total number of routes.</p>
                     * 
                     */
                    int64_t GetRouteTotalCount() const;

                    /**
                     * 设置<p>Total number of routes.</p>
                     * @param _routeTotalCount <p>Total number of routes.</p>
                     * 
                     */
                    void SetRouteTotalCount(const int64_t& _routeTotalCount);

                    /**
                     * 判断参数 RouteTotalCount 是否已赋值
                     * @return RouteTotalCount 是否已赋值
                     * 
                     */
                    bool RouteTotalCountHasBeenSet() const;

                    /**
                     * 获取<p>Indicates whether there are more routes.</p>
                     * @return RouteHasMore <p>Indicates whether there are more routes.</p>
                     * 
                     */
                    bool GetRouteHasMore() const;

                    /**
                     * 设置<p>Indicates whether there are more routes.</p>
                     * @param _routeHasMore <p>Indicates whether there are more routes.</p>
                     * 
                     */
                    void SetRouteHasMore(const bool& _routeHasMore);

                    /**
                     * 判断参数 RouteHasMore 是否已赋值
                     * @return RouteHasMore 是否已赋值
                     * 
                     */
                    bool RouteHasMoreHasBeenSet() const;

                    /**
                     * 获取<p>List of routes.</p>
                     * @return Routes <p>List of routes.</p>
                     * 
                     */
                    std::vector<KongRoutePreview> GetRoutes() const;

                    /**
                     * 设置<p>List of routes.</p>
                     * @param _routes <p>List of routes.</p>
                     * 
                     */
                    void SetRoutes(const std::vector<KongRoutePreview>& _routes);

                    /**
                     * 判断参数 Routes 是否已赋值
                     * @return Routes 是否已赋值
                     * 
                     */
                    bool RoutesHasBeenSet() const;

                private:

                    /**
                     * <p>Service information.</p>
                     */
                    KongServicePreview m_service;
                    bool m_serviceHasBeenSet;

                    /**
                     * <p>Total number of routes.</p>
                     */
                    int64_t m_routeTotalCount;
                    bool m_routeTotalCountHasBeenSet;

                    /**
                     * <p>Indicates whether there are more routes.</p>
                     */
                    bool m_routeHasMore;
                    bool m_routeHasMoreHasBeenSet;

                    /**
                     * <p>List of routes.</p>
                     */
                    std::vector<KongRoutePreview> m_routes;
                    bool m_routesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_KONGSERVICEROUTE_H_
