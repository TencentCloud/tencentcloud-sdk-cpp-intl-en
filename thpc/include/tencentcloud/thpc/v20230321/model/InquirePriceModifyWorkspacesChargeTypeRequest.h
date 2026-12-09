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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_INQUIREPRICEMODIFYWORKSPACESCHARGETYPEREQUEST_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_INQUIREPRICEMODIFYWORKSPACESCHARGETYPEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/SpaceChargePrepaid.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * InquirePriceModifyWorkspacesChargeType request structure.
                */
                class InquirePriceModifyWorkspacesChargeTypeRequest : public AbstractModel
                {
                public:
                    InquirePriceModifyWorkspacesChargeTypeRequest();
                    ~InquirePriceModifyWorkspacesChargeTypeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>List of workspace IDs. The billing mode of workspaces in each request must be the same.</p>
                     * @return SpaceIds <p>List of workspace IDs. The billing mode of workspaces in each request must be the same.</p>
                     * 
                     */
                    std::vector<std::string> GetSpaceIds() const;

                    /**
                     * 设置<p>List of workspace IDs. The billing mode of workspaces in each request must be the same.</p>
                     * @param _spaceIds <p>List of workspace IDs. The billing mode of workspaces in each request must be the same.</p>
                     * 
                     */
                    void SetSpaceIds(const std::vector<std::string>& _spaceIds);

                    /**
                     * 判断参数 SpaceIds 是否已赋值
                     * @return SpaceIds 是否已赋值
                     * 
                     */
                    bool SpaceIdsHasBeenSet() const;

                    /**
                     * 获取<p>Target billing mode to convert to. Currently, only `PREPAID` (converting from pay-as-you-go to monthly subscription) is supported.</p>
                     * @return SpaceChargeType <p>Target billing mode to convert to. Currently, only `PREPAID` (converting from pay-as-you-go to monthly subscription) is supported.</p>
                     * 
                     */
                    std::string GetSpaceChargeType() const;

                    /**
                     * 设置<p>Target billing mode to convert to. Currently, only `PREPAID` (converting from pay-as-you-go to monthly subscription) is supported.</p>
                     * @param _spaceChargeType <p>Target billing mode to convert to. Currently, only `PREPAID` (converting from pay-as-you-go to monthly subscription) is supported.</p>
                     * 
                     */
                    void SetSpaceChargeType(const std::string& _spaceChargeType);

                    /**
                     * 判断参数 SpaceChargeType 是否已赋值
                     * @return SpaceChargeType 是否已赋值
                     * 
                     */
                    bool SpaceChargeTypeHasBeenSet() const;

                    /**
                     * 获取<p>Whether to only perform parameter and resource precheck. `true`: Do not initiate price inquiry, order grouping, or formal order placement; `false`: Perform the corresponding operations. Default value: `false`.</p>
                     * @return DryRun <p>Whether to only perform parameter and resource precheck. `true`: Do not initiate price inquiry, order grouping, or formal order placement; `false`: Perform the corresponding operations. Default value: `false`.</p>
                     * 
                     */
                    bool GetDryRun() const;

                    /**
                     * 设置<p>Whether to only perform parameter and resource precheck. `true`: Do not initiate price inquiry, order grouping, or formal order placement; `false`: Perform the corresponding operations. Default value: `false`.</p>
                     * @param _dryRun <p>Whether to only perform parameter and resource precheck. `true`: Do not initiate price inquiry, order grouping, or formal order placement; `false`: Perform the corresponding operations. Default value: `false`.</p>
                     * 
                     */
                    void SetDryRun(const bool& _dryRun);

                    /**
                     * 判断参数 DryRun 是否已赋值
                     * @return DryRun 是否已赋值
                     * 
                     */
                    bool DryRunHasBeenSet() const;

                    /**
                     * 获取<p>Prepaid parameters. `Period` and `RenewFlag` are optional fields. If not specified, the backend uses the default values `Period=1` and `RenewFlag=NOTIFY_AND_MANUAL_RENEW`.</p>
                     * @return SpaceChargePrepaid <p>Prepaid parameters. `Period` and `RenewFlag` are optional fields. If not specified, the backend uses the default values `Period=1` and `RenewFlag=NOTIFY_AND_MANUAL_RENEW`.</p>
                     * 
                     */
                    SpaceChargePrepaid GetSpaceChargePrepaid() const;

                    /**
                     * 设置<p>Prepaid parameters. `Period` and `RenewFlag` are optional fields. If not specified, the backend uses the default values `Period=1` and `RenewFlag=NOTIFY_AND_MANUAL_RENEW`.</p>
                     * @param _spaceChargePrepaid <p>Prepaid parameters. `Period` and `RenewFlag` are optional fields. If not specified, the backend uses the default values `Period=1` and `RenewFlag=NOTIFY_AND_MANUAL_RENEW`.</p>
                     * 
                     */
                    void SetSpaceChargePrepaid(const SpaceChargePrepaid& _spaceChargePrepaid);

                    /**
                     * 判断参数 SpaceChargePrepaid 是否已赋值
                     * @return SpaceChargePrepaid 是否已赋值
                     * 
                     */
                    bool SpaceChargePrepaidHasBeenSet() const;

                private:

                    /**
                     * <p>List of workspace IDs. The billing mode of workspaces in each request must be the same.</p>
                     */
                    std::vector<std::string> m_spaceIds;
                    bool m_spaceIdsHasBeenSet;

                    /**
                     * <p>Target billing mode to convert to. Currently, only `PREPAID` (converting from pay-as-you-go to monthly subscription) is supported.</p>
                     */
                    std::string m_spaceChargeType;
                    bool m_spaceChargeTypeHasBeenSet;

                    /**
                     * <p>Whether to only perform parameter and resource precheck. `true`: Do not initiate price inquiry, order grouping, or formal order placement; `false`: Perform the corresponding operations. Default value: `false`.</p>
                     */
                    bool m_dryRun;
                    bool m_dryRunHasBeenSet;

                    /**
                     * <p>Prepaid parameters. `Period` and `RenewFlag` are optional fields. If not specified, the backend uses the default values `Period=1` and `RenewFlag=NOTIFY_AND_MANUAL_RENEW`.</p>
                     */
                    SpaceChargePrepaid m_spaceChargePrepaid;
                    bool m_spaceChargePrepaidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_INQUIREPRICEMODIFYWORKSPACESCHARGETYPEREQUEST_H_
