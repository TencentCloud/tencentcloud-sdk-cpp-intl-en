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

#ifndef TENCENTCLOUD_VOD_V20240718_MODEL_MODIFYINCREMENTALMIGRATIONSTRATEGYREQUEST_H_
#define TENCENTCLOUD_VOD_V20240718_MODEL_MODIFYINCREMENTALMIGRATIONSTRATEGYREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20240718/model/IncrementalMigrationHttpOriginConfig.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20240718
        {
            namespace Model
            {
                /**
                * ModifyIncrementalMigrationStrategy request structure.
                */
                class ModifyIncrementalMigrationStrategyRequest : public AbstractModel
                {
                public:
                    ModifyIncrementalMigrationStrategyRequest();
                    ~ModifyIncrementalMigrationStrategyRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * @return SubAppId <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * @param _subAppId <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取Bucket ID for policy enforcement.
                     * @return BucketId Bucket ID for policy enforcement.
                     * 
                     */
                    std::string GetBucketId() const;

                    /**
                     * 设置Bucket ID for policy enforcement.
                     * @param _bucketId Bucket ID for policy enforcement.
                     * 
                     */
                    void SetBucketId(const std::string& _bucketId);

                    /**
                     * 判断参数 BucketId 是否已赋值
                     * @return BucketId 是否已赋值
                     * 
                     */
                    bool BucketIdHasBeenSet() const;

                    /**
                     * 获取Incremental migration policy ID.
                     * @return StrategyId Incremental migration policy ID.
                     * 
                     */
                    std::string GetStrategyId() const;

                    /**
                     * 设置Incremental migration policy ID.
                     * @param _strategyId Incremental migration policy ID.
                     * 
                     */
                    void SetStrategyId(const std::string& _strategyId);

                    /**
                     * 判断参数 StrategyId 是否已赋值
                     * @return StrategyId 是否已赋值
                     * 
                     */
                    bool StrategyIdHasBeenSet() const;

                    /**
                     * 获取Policy Name. If not filled or filled with an empty string, do not modify.
                     * @return StrategyName Policy Name. If not filled or filled with an empty string, do not modify.
                     * 
                     */
                    std::string GetStrategyName() const;

                    /**
                     * 设置Policy Name. If not filled or filled with an empty string, do not modify.
                     * @param _strategyName Policy Name. If not filled or filled with an empty string, do not modify.
                     * 
                     */
                    void SetStrategyName(const std::string& _strategyName);

                    /**
                     * 判断参数 StrategyName 是否已赋值
                     * @return StrategyName 是否已赋值
                     * 
                     */
                    bool StrategyNameHasBeenSet() const;

                    /**
                     * 获取Origin server type. Valid values: <li>HTTP: HTTP origin.</li> If left blank or filled with an empty string, no modification will be made.
                     * @return OriginType Origin server type. Valid values: <li>HTTP: HTTP origin.</li> If left blank or filled with an empty string, no modification will be made.
                     * 
                     */
                    std::string GetOriginType() const;

                    /**
                     * 设置Origin server type. Valid values: <li>HTTP: HTTP origin.</li> If left blank or filled with an empty string, no modification will be made.
                     * @param _originType Origin server type. Valid values: <li>HTTP: HTTP origin.</li> If left blank or filled with an empty string, no modification will be made.
                     * 
                     */
                    void SetOriginType(const std::string& _originType);

                    /**
                     * 判断参数 OriginType 是否已赋值
                     * @return OriginType 是否已赋值
                     * 
                     */
                    bool OriginTypeHasBeenSet() const;

                    /**
                     * 获取HTTP origin server configuration, unchanged by default if left blank.
                     * @return HttpOriginConfig HTTP origin server configuration, unchanged by default if left blank.
                     * 
                     */
                    IncrementalMigrationHttpOriginConfig GetHttpOriginConfig() const;

                    /**
                     * 设置HTTP origin server configuration, unchanged by default if left blank.
                     * @param _httpOriginConfig HTTP origin server configuration, unchanged by default if left blank.
                     * 
                     */
                    void SetHttpOriginConfig(const IncrementalMigrationHttpOriginConfig& _httpOriginConfig);

                    /**
                     * 判断参数 HttpOriginConfig 是否已赋值
                     * @return HttpOriginConfig 是否已赋值
                     * 
                     */
                    bool HttpOriginConfigHasBeenSet() const;

                private:

                    /**
                     * <b>Video-on-demand (VOD) [Professional Edition](https://www.tencentcloud.com/document/product/266/115396?from_cn_redirect=1) [application](https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1) ID.</b>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * Bucket ID for policy enforcement.
                     */
                    std::string m_bucketId;
                    bool m_bucketIdHasBeenSet;

                    /**
                     * Incremental migration policy ID.
                     */
                    std::string m_strategyId;
                    bool m_strategyIdHasBeenSet;

                    /**
                     * Policy Name. If not filled or filled with an empty string, do not modify.
                     */
                    std::string m_strategyName;
                    bool m_strategyNameHasBeenSet;

                    /**
                     * Origin server type. Valid values: <li>HTTP: HTTP origin.</li> If left blank or filled with an empty string, no modification will be made.
                     */
                    std::string m_originType;
                    bool m_originTypeHasBeenSet;

                    /**
                     * HTTP origin server configuration, unchanged by default if left blank.
                     */
                    IncrementalMigrationHttpOriginConfig m_httpOriginConfig;
                    bool m_httpOriginConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20240718_MODEL_MODIFYINCREMENTALMIGRATIONSTRATEGYREQUEST_H_
