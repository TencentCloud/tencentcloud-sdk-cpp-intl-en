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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ssm
    {
        namespace V20190923
        {
            namespace Model
            {
                /**
                * UpdateRotationStatus request structure.
                */
                class UpdateRotationStatusRequest : public AbstractModel
                {
                public:
                    UpdateRotationStatusRequest();
                    ~UpdateRotationStatusRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Name of the cloud product credential.
                     * @return SecretName Name of the cloud product credential.
                     * 
                     */
                    std::string GetSecretName() const;

                    /**
                     * 设置Name of the cloud product credential.
                     * @param _secretName Name of the cloud product credential.
                     * 
                     */
                    void SetSecretName(const std::string& _secretName);

                    /**
                     * 判断参数 SecretName 是否已赋值
                     * @return SecretName 是否已赋值
                     * 
                     */
                    bool SecretNameHasBeenSet() const;

                    /**
                     * 获取Indicates whether rotation is enabled.
true -- rotation is enabled;
false -- rotation is disabled.
                     * @return EnableRotation Indicates whether rotation is enabled.
true -- rotation is enabled;
false -- rotation is disabled.
                     * 
                     */
                    bool GetEnableRotation() const;

                    /**
                     * 设置Indicates whether rotation is enabled.
true -- rotation is enabled;
false -- rotation is disabled.
                     * @param _enableRotation Indicates whether rotation is enabled.
true -- rotation is enabled;
false -- rotation is disabled.
                     * 
                     */
                    void SetEnableRotation(const bool& _enableRotation);

                    /**
                     * 判断参数 EnableRotation 是否已赋值
                     * @return EnableRotation 是否已赋值
                     * 
                     */
                    bool EnableRotationHasBeenSet() const;

                    /**
                     * 获取Rotation period in days. Valid range: 30 to 365.
                     * @return Frequency Rotation period in days. Valid range: 30 to 365.
                     * 
                     */
                    int64_t GetFrequency() const;

                    /**
                     * 设置Rotation period in days. Valid range: 30 to 365.
                     * @param _frequency Rotation period in days. Valid range: 30 to 365.
                     * 
                     */
                    void SetFrequency(const int64_t& _frequency);

                    /**
                     * 判断参数 Frequency 是否已赋值
                     * @return Frequency 是否已赋值
                     * 
                     */
                    bool FrequencyHasBeenSet() const;

                    /**
                     * 获取User-defined expected rotation start time in the format of 2006-01-02 15:04:05.
If EnableRotation is true and RotationBeginTime is not specified, the current time is used by default.
                     * @return RotationBeginTime User-defined expected rotation start time in the format of 2006-01-02 15:04:05.
If EnableRotation is true and RotationBeginTime is not specified, the current time is used by default.
                     * 
                     */
                    std::string GetRotationBeginTime() const;

                    /**
                     * 设置User-defined expected rotation start time in the format of 2006-01-02 15:04:05.
If EnableRotation is true and RotationBeginTime is not specified, the current time is used by default.
                     * @param _rotationBeginTime User-defined expected rotation start time in the format of 2006-01-02 15:04:05.
If EnableRotation is true and RotationBeginTime is not specified, the current time is used by default.
                     * 
                     */
                    void SetRotationBeginTime(const std::string& _rotationBeginTime);

                    /**
                     * 判断参数 RotationBeginTime 是否已赋值
                     * @return RotationBeginTime 是否已赋值
                     * 
                     */
                    bool RotationBeginTimeHasBeenSet() const;

                private:

                    /**
                     * Name of the cloud product credential.
                     */
                    std::string m_secretName;
                    bool m_secretNameHasBeenSet;

                    /**
                     * Indicates whether rotation is enabled.
true -- rotation is enabled;
false -- rotation is disabled.
                     */
                    bool m_enableRotation;
                    bool m_enableRotationHasBeenSet;

                    /**
                     * Rotation period in days. Valid range: 30 to 365.
                     */
                    int64_t m_frequency;
                    bool m_frequencyHasBeenSet;

                    /**
                     * User-defined expected rotation start time in the format of 2006-01-02 15:04:05.
If EnableRotation is true and RotationBeginTime is not specified, the current time is used by default.
                     */
                    std::string m_rotationBeginTime;
                    bool m_rotationBeginTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_UPDATEROTATIONSTATUSREQUEST_H_
