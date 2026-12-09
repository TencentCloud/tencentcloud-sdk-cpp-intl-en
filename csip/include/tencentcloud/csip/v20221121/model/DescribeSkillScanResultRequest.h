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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANRESULTREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANRESULTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeSkillScanResult request structure.
                */
                class DescribeSkillScanResultRequest : public AbstractModel
                {
                public:
                    DescribeSkillScanResultRequest();
                    ~DescribeSkillScanResultRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>SHA256 Hash of the ZIP file.<br>Parameter format: sha256:&lt;64-bit hex&gt;</p>
                     * @return ContentHash <p>SHA256 Hash of the ZIP file.<br>Parameter format: sha256:&lt;64-bit hex&gt;</p>
                     * 
                     */
                    std::string GetContentHash() const;

                    /**
                     * 设置<p>SHA256 Hash of the ZIP file.<br>Parameter format: sha256:&lt;64-bit hex&gt;</p>
                     * @param _contentHash <p>SHA256 Hash of the ZIP file.<br>Parameter format: sha256:&lt;64-bit hex&gt;</p>
                     * 
                     */
                    void SetContentHash(const std::string& _contentHash);

                    /**
                     * 判断参数 ContentHash 是否已赋值
                     * @return ContentHash 是否已赋值
                     * 
                     */
                    bool ContentHashHasBeenSet() const;

                    /**
                     * 获取<p>Specifies the engine version number.<br>For valid values, see the response of the CreateSkillScan API.</p>
                     * @return EngineVersion <p>Specifies the engine version number.<br>For valid values, see the response of the CreateSkillScan API.</p>
                     * 
                     */
                    int64_t GetEngineVersion() const;

                    /**
                     * 设置<p>Specifies the engine version number.<br>For valid values, see the response of the CreateSkillScan API.</p>
                     * @param _engineVersion <p>Specifies the engine version number.<br>For valid values, see the response of the CreateSkillScan API.</p>
                     * 
                     */
                    void SetEngineVersion(const int64_t& _engineVersion);

                    /**
                     * 判断参数 EngineVersion 是否已赋值
                     * @return EngineVersion 是否已赋值
                     * 
                     */
                    bool EngineVersionHasBeenSet() const;

                    /**
                     * 获取<p>Validity period of the signed report URL.<br>Unit: hour.<br>Default value: 8760 (1 year).<br>Note: This parameter takes effect on the returned ReportURL.</p>
                     * @return ReportURLExpireHours <p>Validity period of the signed report URL.<br>Unit: hour.<br>Default value: 8760 (1 year).<br>Note: This parameter takes effect on the returned ReportURL.</p>
                     * 
                     */
                    int64_t GetReportURLExpireHours() const;

                    /**
                     * 设置<p>Validity period of the signed report URL.<br>Unit: hour.<br>Default value: 8760 (1 year).<br>Note: This parameter takes effect on the returned ReportURL.</p>
                     * @param _reportURLExpireHours <p>Validity period of the signed report URL.<br>Unit: hour.<br>Default value: 8760 (1 year).<br>Note: This parameter takes effect on the returned ReportURL.</p>
                     * 
                     */
                    void SetReportURLExpireHours(const int64_t& _reportURLExpireHours);

                    /**
                     * 判断参数 ReportURLExpireHours 是否已赋值
                     * @return ReportURLExpireHours 是否已赋值
                     * 
                     */
                    bool ReportURLExpireHoursHasBeenSet() const;

                private:

                    /**
                     * <p>SHA256 Hash of the ZIP file.<br>Parameter format: sha256:&lt;64-bit hex&gt;</p>
                     */
                    std::string m_contentHash;
                    bool m_contentHashHasBeenSet;

                    /**
                     * <p>Specifies the engine version number.<br>For valid values, see the response of the CreateSkillScan API.</p>
                     */
                    int64_t m_engineVersion;
                    bool m_engineVersionHasBeenSet;

                    /**
                     * <p>Validity period of the signed report URL.<br>Unit: hour.<br>Default value: 8760 (1 year).<br>Note: This parameter takes effect on the returned ReportURL.</p>
                     */
                    int64_t m_reportURLExpireHours;
                    bool m_reportURLExpireHoursHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBESKILLSCANRESULTREQUEST_H_
