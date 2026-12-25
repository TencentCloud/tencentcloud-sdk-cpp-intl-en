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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DSPMRISKCOUNT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DSPMRISKCOUNT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * Dspm risk statistics count
                */
                class DspmRiskCount : public AbstractModel
                {
                public:
                    DspmRiskCount();
                    ~DspmRiskCount() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Number of pending risks</p>
                     * @return UnprocessedRisk <p>Number of pending risks</p>
                     * 
                     */
                    int64_t GetUnprocessedRisk() const;

                    /**
                     * 设置<p>Number of pending risks</p>
                     * @param _unprocessedRisk <p>Number of pending risks</p>
                     * 
                     */
                    void SetUnprocessedRisk(const int64_t& _unprocessedRisk);

                    /**
                     * 判断参数 UnprocessedRisk 是否已赋值
                     * @return UnprocessedRisk 是否已赋值
                     * 
                     */
                    bool UnprocessedRiskHasBeenSet() const;

                    /**
                     * 获取<p>Number of configuration risks</p>
                     * @return ConfigurationRisk <p>Number of configuration risks</p>
                     * @deprecated
                     */
                    int64_t GetConfigurationRisk() const;

                    /**
                     * 设置<p>Number of configuration risks</p>
                     * @param _configurationRisk <p>Number of configuration risks</p>
                     * @deprecated
                     */
                    void SetConfigurationRisk(const int64_t& _configurationRisk);

                    /**
                     * 判断参数 ConfigurationRisk 是否已赋值
                     * @return ConfigurationRisk 是否已赋值
                     * @deprecated
                     */
                    bool ConfigurationRiskHasBeenSet() const;

                    /**
                     * 获取<p>Baseline risk count</p>
                     * @return BaselineDeviation <p>Baseline risk count</p>
                     * @deprecated
                     */
                    int64_t GetBaselineDeviation() const;

                    /**
                     * 设置<p>Baseline risk count</p>
                     * @param _baselineDeviation <p>Baseline risk count</p>
                     * @deprecated
                     */
                    void SetBaselineDeviation(const int64_t& _baselineDeviation);

                    /**
                     * 判断参数 BaselineDeviation 是否已赋值
                     * @return BaselineDeviation 是否已赋值
                     * @deprecated
                     */
                    bool BaselineDeviationHasBeenSet() const;

                    /**
                     * 获取<p>Number of leakage risks</p>
                     * @return LeakDetection <p>Number of leakage risks</p>
                     * @deprecated
                     */
                    int64_t GetLeakDetection() const;

                    /**
                     * 设置<p>Number of leakage risks</p>
                     * @param _leakDetection <p>Number of leakage risks</p>
                     * @deprecated
                     */
                    void SetLeakDetection(const int64_t& _leakDetection);

                    /**
                     * 判断参数 LeakDetection 是否已赋值
                     * @return LeakDetection 是否已赋值
                     * @deprecated
                     */
                    bool LeakDetectionHasBeenSet() const;

                    /**
                     * 获取<p>Number of SQL abnormal behavior risks</p>
                     * @return SQLBehaviorAnomaly <p>Number of SQL abnormal behavior risks</p>
                     * 
                     */
                    int64_t GetSQLBehaviorAnomaly() const;

                    /**
                     * 设置<p>Number of SQL abnormal behavior risks</p>
                     * @param _sQLBehaviorAnomaly <p>Number of SQL abnormal behavior risks</p>
                     * 
                     */
                    void SetSQLBehaviorAnomaly(const int64_t& _sQLBehaviorAnomaly);

                    /**
                     * 判断参数 SQLBehaviorAnomaly 是否已赋值
                     * @return SQLBehaviorAnomaly 是否已赋值
                     * 
                     */
                    bool SQLBehaviorAnomalyHasBeenSet() const;

                    /**
                     * 获取<p>Number of permission exception risks</p>
                     * @return PermissionAnomaly <p>Number of permission exception risks</p>
                     * 
                     */
                    int64_t GetPermissionAnomaly() const;

                    /**
                     * 设置<p>Number of permission exception risks</p>
                     * @param _permissionAnomaly <p>Number of permission exception risks</p>
                     * 
                     */
                    void SetPermissionAnomaly(const int64_t& _permissionAnomaly);

                    /**
                     * 判断参数 PermissionAnomaly 是否已赋值
                     * @return PermissionAnomaly 是否已赋值
                     * 
                     */
                    bool PermissionAnomalyHasBeenSet() const;

                    /**
                     * 获取<p>Number of login behavior anomaly risks</p>
                     * @return LoginBehaviorAnomaly <p>Number of login behavior anomaly risks</p>
                     * 
                     */
                    int64_t GetLoginBehaviorAnomaly() const;

                    /**
                     * 设置<p>Number of login behavior anomaly risks</p>
                     * @param _loginBehaviorAnomaly <p>Number of login behavior anomaly risks</p>
                     * 
                     */
                    void SetLoginBehaviorAnomaly(const int64_t& _loginBehaviorAnomaly);

                    /**
                     * 判断参数 LoginBehaviorAnomaly 是否已赋值
                     * @return LoginBehaviorAnomaly 是否已赋值
                     * 
                     */
                    bool LoginBehaviorAnomalyHasBeenSet() const;

                    /**
                     * 获取<p>Number of attack surface risks</p>
                     * @return AttackSurfaceRisk <p>Number of attack surface risks</p>
                     * 
                     */
                    int64_t GetAttackSurfaceRisk() const;

                    /**
                     * 设置<p>Number of attack surface risks</p>
                     * @param _attackSurfaceRisk <p>Number of attack surface risks</p>
                     * 
                     */
                    void SetAttackSurfaceRisk(const int64_t& _attackSurfaceRisk);

                    /**
                     * 判断参数 AttackSurfaceRisk 是否已赋值
                     * @return AttackSurfaceRisk 是否已赋值
                     * 
                     */
                    bool AttackSurfaceRiskHasBeenSet() const;

                    /**
                     * 获取<p>Count of sensitive operations on the account</p>
                     * @return AccountSensitiveOperation <p>Count of sensitive operations on the account</p>
                     * 
                     */
                    int64_t GetAccountSensitiveOperation() const;

                    /**
                     * 设置<p>Count of sensitive operations on the account</p>
                     * @param _accountSensitiveOperation <p>Count of sensitive operations on the account</p>
                     * 
                     */
                    void SetAccountSensitiveOperation(const int64_t& _accountSensitiveOperation);

                    /**
                     * 判断参数 AccountSensitiveOperation 是否已赋值
                     * @return AccountSensitiveOperation 是否已赋值
                     * 
                     */
                    bool AccountSensitiveOperationHasBeenSet() const;

                    /**
                     * 获取<p>Number of pending alarms</p>
                     * @return UnprocessedAlarm <p>Number of pending alarms</p>
                     * 
                     */
                    int64_t GetUnprocessedAlarm() const;

                    /**
                     * 设置<p>Number of pending alarms</p>
                     * @param _unprocessedAlarm <p>Number of pending alarms</p>
                     * 
                     */
                    void SetUnprocessedAlarm(const int64_t& _unprocessedAlarm);

                    /**
                     * 判断参数 UnprocessedAlarm 是否已赋值
                     * @return UnprocessedAlarm 是否已赋值
                     * 
                     */
                    bool UnprocessedAlarmHasBeenSet() const;

                    /**
                     * 获取<p>Add new event alarm</p>
                     * @return NumOfNewAlarmEvent <p>Add new event alarm</p>
                     * 
                     */
                    int64_t GetNumOfNewAlarmEvent() const;

                    /**
                     * 设置<p>Add new event alarm</p>
                     * @param _numOfNewAlarmEvent <p>Add new event alarm</p>
                     * 
                     */
                    void SetNumOfNewAlarmEvent(const int64_t& _numOfNewAlarmEvent);

                    /**
                     * 判断参数 NumOfNewAlarmEvent 是否已赋值
                     * @return NumOfNewAlarmEvent 是否已赋值
                     * 
                     */
                    bool NumOfNewAlarmEventHasBeenSet() const;

                    /**
                     * 获取<p>New configuration risk</p>
                     * @return NumOfNewConfigRisk <p>New configuration risk</p>
                     * 
                     */
                    int64_t GetNumOfNewConfigRisk() const;

                    /**
                     * 设置<p>New configuration risk</p>
                     * @param _numOfNewConfigRisk <p>New configuration risk</p>
                     * 
                     */
                    void SetNumOfNewConfigRisk(const int64_t& _numOfNewConfigRisk);

                    /**
                     * 判断参数 NumOfNewConfigRisk 是否已赋值
                     * @return NumOfNewConfigRisk 是否已赋值
                     * 
                     */
                    bool NumOfNewConfigRiskHasBeenSet() const;

                    /**
                     * 获取<p>Number of account risk entries</p>
                     * @return AccountRisk <p>Number of account risk entries</p>
                     * 
                     */
                    int64_t GetAccountRisk() const;

                    /**
                     * 设置<p>Number of account risk entries</p>
                     * @param _accountRisk <p>Number of account risk entries</p>
                     * 
                     */
                    void SetAccountRisk(const int64_t& _accountRisk);

                    /**
                     * 判断参数 AccountRisk 是否已赋值
                     * @return AccountRisk 是否已赋值
                     * 
                     */
                    bool AccountRiskHasBeenSet() const;

                    /**
                     * 获取<p>Number of configuration risk entries</p>
                     * @return ConfigRisk <p>Number of configuration risk entries</p>
                     * 
                     */
                    int64_t GetConfigRisk() const;

                    /**
                     * 设置<p>Number of configuration risk entries</p>
                     * @param _configRisk <p>Number of configuration risk entries</p>
                     * 
                     */
                    void SetConfigRisk(const int64_t& _configRisk);

                    /**
                     * 判断参数 ConfigRisk 是否已赋值
                     * @return ConfigRisk 是否已赋值
                     * 
                     */
                    bool ConfigRiskHasBeenSet() const;

                private:

                    /**
                     * <p>Number of pending risks</p>
                     */
                    int64_t m_unprocessedRisk;
                    bool m_unprocessedRiskHasBeenSet;

                    /**
                     * <p>Number of configuration risks</p>
                     */
                    int64_t m_configurationRisk;
                    bool m_configurationRiskHasBeenSet;

                    /**
                     * <p>Baseline risk count</p>
                     */
                    int64_t m_baselineDeviation;
                    bool m_baselineDeviationHasBeenSet;

                    /**
                     * <p>Number of leakage risks</p>
                     */
                    int64_t m_leakDetection;
                    bool m_leakDetectionHasBeenSet;

                    /**
                     * <p>Number of SQL abnormal behavior risks</p>
                     */
                    int64_t m_sQLBehaviorAnomaly;
                    bool m_sQLBehaviorAnomalyHasBeenSet;

                    /**
                     * <p>Number of permission exception risks</p>
                     */
                    int64_t m_permissionAnomaly;
                    bool m_permissionAnomalyHasBeenSet;

                    /**
                     * <p>Number of login behavior anomaly risks</p>
                     */
                    int64_t m_loginBehaviorAnomaly;
                    bool m_loginBehaviorAnomalyHasBeenSet;

                    /**
                     * <p>Number of attack surface risks</p>
                     */
                    int64_t m_attackSurfaceRisk;
                    bool m_attackSurfaceRiskHasBeenSet;

                    /**
                     * <p>Count of sensitive operations on the account</p>
                     */
                    int64_t m_accountSensitiveOperation;
                    bool m_accountSensitiveOperationHasBeenSet;

                    /**
                     * <p>Number of pending alarms</p>
                     */
                    int64_t m_unprocessedAlarm;
                    bool m_unprocessedAlarmHasBeenSet;

                    /**
                     * <p>Add new event alarm</p>
                     */
                    int64_t m_numOfNewAlarmEvent;
                    bool m_numOfNewAlarmEventHasBeenSet;

                    /**
                     * <p>New configuration risk</p>
                     */
                    int64_t m_numOfNewConfigRisk;
                    bool m_numOfNewConfigRiskHasBeenSet;

                    /**
                     * <p>Number of account risk entries</p>
                     */
                    int64_t m_accountRisk;
                    bool m_accountRiskHasBeenSet;

                    /**
                     * <p>Number of configuration risk entries</p>
                     */
                    int64_t m_configRisk;
                    bool m_configRiskHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DSPMRISKCOUNT_H_
