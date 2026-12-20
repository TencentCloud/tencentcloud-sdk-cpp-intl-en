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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELQUOTARESPONSE_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELQUOTARESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * DescribeModelQuota response structure.
                */
                class DescribeModelQuotaResponse : public AbstractModel
                {
                public:
                    DescribeModelQuotaResponse();
                    ~DescribeModelQuotaResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Model ID.</p>
                     * @return ModelId <p>Model ID.</p>
                     * 
                     */
                    std::string GetModelId() const;

                    /**
                     * 判断参数 ModelId 是否已赋值
                     * @return ModelId 是否已赋值
                     * 
                     */
                    bool ModelIdHasBeenSet() const;

                    /**
                     * 获取<p>TPM limit (Tokens Per Minute). This field will not be returned if the model has no quota configured.</p>
                     * @return TPMLimit <p>TPM limit (Tokens Per Minute). This field will not be returned if the model has no quota configured.</p>
                     * 
                     */
                    int64_t GetTPMLimit() const;

                    /**
                     * 判断参数 TPMLimit 是否已赋值
                     * @return TPMLimit 是否已赋值
                     * 
                     */
                    bool TPMLimitHasBeenSet() const;

                    /**
                     * 获取<p>RPM limit (Request Per Minute). This field will not be returned if the model has no quota configured.</p>
                     * @return RPMLimit <p>RPM limit (Request Per Minute). This field will not be returned if the model has no quota configured.</p>
                     * 
                     */
                    int64_t GetRPMLimit() const;

                    /**
                     * 判断参数 RPMLimit 是否已赋值
                     * @return RPMLimit 是否已赋值
                     * 
                     */
                    bool RPMLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM assurance package input quota</p>
                     * @return TPMInputQuotaLimit <p>TPM assurance package input quota</p>
                     * 
                     */
                    int64_t GetTPMInputQuotaLimit() const;

                    /**
                     * 判断参数 TPMInputQuotaLimit 是否已赋值
                     * @return TPMInputQuotaLimit 是否已赋值
                     * 
                     */
                    bool TPMInputQuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM assurance package output quota</p>
                     * @return TPMOutputQuotaLimit <p>TPM assurance package output quota</p>
                     * 
                     */
                    int64_t GetTPMOutputQuotaLimit() const;

                    /**
                     * 判断参数 TPMOutputQuotaLimit 是否已赋值
                     * @return TPMOutputQuotaLimit 是否已赋值
                     * 
                     */
                    bool TPMOutputQuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM reserved input quota</p>
                     * @return TPMInputReserveLimit <p>TPM reserved input quota</p>
                     * 
                     */
                    int64_t GetTPMInputReserveLimit() const;

                    /**
                     * 判断参数 TPMInputReserveLimit 是否已赋值
                     * @return TPMInputReserveLimit 是否已赋值
                     * 
                     */
                    bool TPMInputReserveLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM reservation output quota</p>
                     * @return TPMOutputReserveLimit <p>TPM reservation output quota</p>
                     * 
                     */
                    int64_t GetTPMOutputReserveLimit() const;

                    /**
                     * 判断参数 TPMOutputReserveLimit 是否已赋值
                     * @return TPMOutputReserveLimit 是否已赋值
                     * 
                     */
                    bool TPMOutputReserveLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM reservation postpaid input quota</p>
                     * @return TPMInputReservePostPaidLimit <p>TPM reservation postpaid input quota</p>
                     * 
                     */
                    int64_t GetTPMInputReservePostPaidLimit() const;

                    /**
                     * 判断参数 TPMInputReservePostPaidLimit 是否已赋值
                     * @return TPMInputReservePostPaidLimit 是否已赋值
                     * 
                     */
                    bool TPMInputReservePostPaidLimitHasBeenSet() const;

                    /**
                     * 获取<p>TPM reservation postpaid output quota</p>
                     * @return TPMOutputReservePostPaidLimit <p>TPM reservation postpaid output quota</p>
                     * 
                     */
                    int64_t GetTPMOutputReservePostPaidLimit() const;

                    /**
                     * 判断参数 TPMOutputReservePostPaidLimit 是否已赋值
                     * @return TPMOutputReservePostPaidLimit 是否已赋值
                     * 
                     */
                    bool TPMOutputReservePostPaidLimitHasBeenSet() const;

                private:

                    /**
                     * <p>Model ID.</p>
                     */
                    std::string m_modelId;
                    bool m_modelIdHasBeenSet;

                    /**
                     * <p>TPM limit (Tokens Per Minute). This field will not be returned if the model has no quota configured.</p>
                     */
                    int64_t m_tPMLimit;
                    bool m_tPMLimitHasBeenSet;

                    /**
                     * <p>RPM limit (Request Per Minute). This field will not be returned if the model has no quota configured.</p>
                     */
                    int64_t m_rPMLimit;
                    bool m_rPMLimitHasBeenSet;

                    /**
                     * <p>TPM assurance package input quota</p>
                     */
                    int64_t m_tPMInputQuotaLimit;
                    bool m_tPMInputQuotaLimitHasBeenSet;

                    /**
                     * <p>TPM assurance package output quota</p>
                     */
                    int64_t m_tPMOutputQuotaLimit;
                    bool m_tPMOutputQuotaLimitHasBeenSet;

                    /**
                     * <p>TPM reserved input quota</p>
                     */
                    int64_t m_tPMInputReserveLimit;
                    bool m_tPMInputReserveLimitHasBeenSet;

                    /**
                     * <p>TPM reservation output quota</p>
                     */
                    int64_t m_tPMOutputReserveLimit;
                    bool m_tPMOutputReserveLimitHasBeenSet;

                    /**
                     * <p>TPM reservation postpaid input quota</p>
                     */
                    int64_t m_tPMInputReservePostPaidLimit;
                    bool m_tPMInputReservePostPaidLimitHasBeenSet;

                    /**
                     * <p>TPM reservation postpaid output quota</p>
                     */
                    int64_t m_tPMOutputReservePostPaidLimit;
                    bool m_tPMOutputReservePostPaidLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_DESCRIBEMODELQUOTARESPONSE_H_
