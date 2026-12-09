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

#ifndef TENCENTCLOUD_DTS_V20211206_MODEL_MIGRATEOPTION_H_
#define TENCENTCLOUD_DTS_V20211206_MODEL_MIGRATEOPTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dts/v20211206/model/DatabaseTableObject.h>
#include <tencentcloud/dts/v20211206/model/ConsistencyOption.h>
#include <tencentcloud/dts/v20211206/model/KeyValuePairOption.h>
#include <tencentcloud/dts/v20211206/model/RateLimit.h>
#include <tencentcloud/dts/v20211206/model/SkipDdlOnError.h>
#include <tencentcloud/dts/v20211206/model/AccountOption.h>


namespace TencentCloud
{
    namespace Dts
    {
        namespace V20211206
        {
            namespace Model
            {
                /**
                * Translation option, which provides a series of configuration information such as how the task performs the migration.
                */
                class MigrateOption : public AbstractModel
                {
                public:
                    MigrateOption();
                    ~MigrateOption() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Migration object option, which specifies the database and table objects to be migrated by the migration service.</p>
                     * @return DatabaseTable <p>Migration object option, which specifies the database and table objects to be migrated by the migration service.</p>
                     * 
                     */
                    DatabaseTableObject GetDatabaseTable() const;

                    /**
                     * 设置<p>Migration object option, which specifies the database and table objects to be migrated by the migration service.</p>
                     * @param _databaseTable <p>Migration object option, which specifies the database and table objects to be migrated by the migration service.</p>
                     * 
                     */
                    void SetDatabaseTable(const DatabaseTableObject& _databaseTable);

                    /**
                     * 判断参数 DatabaseTable 是否已赋值
                     * @return DatabaseTable 是否已赋值
                     * 
                     */
                    bool DatabaseTableHasBeenSet() const;

                    /**
                     * 获取<p>Migration type. Valid values: full (full migration), structure (structure migration), and fullAndIncrement (full and incremental migration). Default value: fullAndIncrement. Note that redis and keewidb only support the fullAndIncrement type.</p>
                     * @return MigrateType <p>Migration type. Valid values: full (full migration), structure (structure migration), and fullAndIncrement (full and incremental migration). Default value: fullAndIncrement. Note that redis and keewidb only support the fullAndIncrement type.</p>
                     * 
                     */
                    std::string GetMigrateType() const;

                    /**
                     * 设置<p>Migration type. Valid values: full (full migration), structure (structure migration), and fullAndIncrement (full and incremental migration). Default value: fullAndIncrement. Note that redis and keewidb only support the fullAndIncrement type.</p>
                     * @param _migrateType <p>Migration type. Valid values: full (full migration), structure (structure migration), and fullAndIncrement (full and incremental migration). Default value: fullAndIncrement. Note that redis and keewidb only support the fullAndIncrement type.</p>
                     * 
                     */
                    void SetMigrateType(const std::string& _migrateType);

                    /**
                     * 判断参数 MigrateType 是否已赋值
                     * @return MigrateType 是否已赋值
                     * 
                     */
                    bool MigrateTypeHasBeenSet() const;

                    /**
                     * 获取<p>Data consistency check option. By default, consistency check is disabled.</p>
                     * @return Consistency <p>Data consistency check option. By default, consistency check is disabled.</p>
                     * 
                     */
                    ConsistencyOption GetConsistency() const;

                    /**
                     * 设置<p>Data consistency check option. By default, consistency check is disabled.</p>
                     * @param _consistency <p>Data consistency check option. By default, consistency check is disabled.</p>
                     * 
                     */
                    void SetConsistency(const ConsistencyOption& _consistency);

                    /**
                     * 判断参数 Consistency 是否已赋值
                     * @return Consistency 是否已赋值
                     * 
                     */
                    bool ConsistencyHasBeenSet() const;

                    /**
                     * 获取<p>Specifies whether to migrate accounts. Valid values: true (migrate accounts) and false (do not migrate accounts).</p>
                     * @return IsMigrateAccount <p>Specifies whether to migrate accounts. Valid values: true (migrate accounts) and false (do not migrate accounts).</p>
                     * 
                     */
                    bool GetIsMigrateAccount() const;

                    /**
                     * 设置<p>Specifies whether to migrate accounts. Valid values: true (migrate accounts) and false (do not migrate accounts).</p>
                     * @param _isMigrateAccount <p>Specifies whether to migrate accounts. Valid values: true (migrate accounts) and false (do not migrate accounts).</p>
                     * 
                     */
                    void SetIsMigrateAccount(const bool& _isMigrateAccount);

                    /**
                     * 判断参数 IsMigrateAccount 是否已赋值
                     * @return IsMigrateAccount 是否已赋值
                     * 
                     */
                    bool IsMigrateAccountHasBeenSet() const;

                    /**
                     * 获取<p>Specifies whether to use the Root account of the source database to overwrite the target database. Valid values: false (do not overwrite) and true (overwrite). This parameter should be set to false when migrating selected databases or tables or performing structure migration. Note that this parameter is only valid for legacy migration.</p>
                     * @return IsOverrideRoot <p>Specifies whether to use the Root account of the source database to overwrite the target database. Valid values: false (do not overwrite) and true (overwrite). This parameter should be set to false when migrating selected databases or tables or performing structure migration. Note that this parameter is only valid for legacy migration.</p>
                     * 
                     */
                    bool GetIsOverrideRoot() const;

                    /**
                     * 设置<p>Specifies whether to use the Root account of the source database to overwrite the target database. Valid values: false (do not overwrite) and true (overwrite). This parameter should be set to false when migrating selected databases or tables or performing structure migration. Note that this parameter is only valid for legacy migration.</p>
                     * @param _isOverrideRoot <p>Specifies whether to use the Root account of the source database to overwrite the target database. Valid values: false (do not overwrite) and true (overwrite). This parameter should be set to false when migrating selected databases or tables or performing structure migration. Note that this parameter is only valid for legacy migration.</p>
                     * 
                     */
                    void SetIsOverrideRoot(const bool& _isOverrideRoot);

                    /**
                     * 判断参数 IsOverrideRoot 是否已赋值
                     * @return IsOverrideRoot 是否已赋值
                     * 
                     */
                    bool IsOverrideRootHasBeenSet() const;

                    /**
                     * 获取<p>Specifies whether to set the target database to read-only during migration (only valid for mysql). Valid values: true (set to read-only) and false (do not set to read-only, default).</p>
                     * @return IsDstReadOnly <p>Specifies whether to set the target database to read-only during migration (only valid for mysql). Valid values: true (set to read-only) and false (do not set to read-only, default).</p>
                     * 
                     */
                    bool GetIsDstReadOnly() const;

                    /**
                     * 设置<p>Specifies whether to set the target database to read-only during migration (only valid for mysql). Valid values: true (set to read-only) and false (do not set to read-only, default).</p>
                     * @param _isDstReadOnly <p>Specifies whether to set the target database to read-only during migration (only valid for mysql). Valid values: true (set to read-only) and false (do not set to read-only, default).</p>
                     * 
                     */
                    void SetIsDstReadOnly(const bool& _isDstReadOnly);

                    /**
                     * 判断参数 IsDstReadOnly 是否已赋值
                     * @return IsDstReadOnly 是否已赋值
                     * 
                     */
                    bool IsDstReadOnlyHasBeenSet() const;

                    /**
                     * 获取<p>Other additional information. Extra parameters can be set for specific databases.<br>For Redis, the following parameters can be defined:<br>[&quot;DstWriteMode&quot;:normal,     Target database write mode. Valid values: clearData (clear the data of the target instance), overwrite (execute the task in overwrite mode), and normal (require the target database to be empty; otherwise, the check fails). If not specified, the task is executed in overwrite mode by default.    &quot;IsDstReadOnly&quot;:true,     Specifies whether to set the target database to read-only during migration. Valid values: true (set to read-only) and false (do not set to read-only).     &quot;ClientOutputBufferHardLimit&quot;:512,     Hard capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferSoftLimit&quot;:512,     Soft capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferPersistTime&quot;:60, Duration of the soft limit of the replica buffer (seconds).     &quot;ReplBacklogSize&quot;:512,     Capacity limit of the ring buffer (MB).     &quot;ReplTimeout&quot;:120,        Replication timeout (seconds).     &quot;IsExpireKey&quot;:&quot;true&quot;, Automatically evicts expired keys.]</p><p>For Tidb, the following parameters can be defined:<br>[&quot;tidb_increment_enable&quot;:true,     Incremental migration switch. Valid values: true (enable incremental migration, and the platform extracts the user-created Kafka configuration from the following ticdc_kafka_* fields) and false or not passed (only perform structure and full migration, and ignore all ticdc_kafka_* fields). The value must strictly match the string true (case-insensitive) to enable incremental migration.    &quot;ticdc_kafka_broker&quot;:&quot;1.1.1.1:9092&quot;,     Kafka broker address for TiCDC output (user-created Kafka; the platform is not responsible for creating or reclaiming topics). Required when incremental migration is enabled.    &quot;ticdc_kafka_topic&quot;:&quot;tidb_topic&quot;,     Kafka topic for TiCDC output. Required when incremental migration is enabled (optional for connectivity test scenarios).    &quot;ticdc_kafka_data_format&quot;:&quot;open-protocol&quot;,     Data format. Valid values: open-protocol (default if not passed) and canal-json. Other values fail the check.    &quot;ticdc_kafka_security_protocol&quot;:&quot;PLAINTEXT&quot;,     Transport layer security protocol. Valid values: PLAINTEXT (default, no authentication, and the following authentication fields are ignored), SASL_PLAINTEXT, and SASL_SSL. Other values fail the check.    &quot;ticdc_kafka_sasl_mechanism&quot;:&quot;SCRAM-SHA-256&quot;,     SASL authentication mechanism. Valid values: SCRAM-SHA-256 and SCRAM-SHA-512. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_username&quot;:&quot;user&quot;,     Kafka SASL username. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_password&quot;:&quot;password&quot;,     Kafka SASL password. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL (not trimmed, leading and trailing spaces are allowed).    &quot;ticdc_kafka_ssl_ca_base64_content&quot;:&quot;base64 string&quot;,     Base64-encoded CA certificate content. Only used when security_protocol=SASL_SSL. Optional (empty means trusting the system root certificates).]</p>
                     * @return ExtraAttr <p>Other additional information. Extra parameters can be set for specific databases.<br>For Redis, the following parameters can be defined:<br>[&quot;DstWriteMode&quot;:normal,     Target database write mode. Valid values: clearData (clear the data of the target instance), overwrite (execute the task in overwrite mode), and normal (require the target database to be empty; otherwise, the check fails). If not specified, the task is executed in overwrite mode by default.    &quot;IsDstReadOnly&quot;:true,     Specifies whether to set the target database to read-only during migration. Valid values: true (set to read-only) and false (do not set to read-only).     &quot;ClientOutputBufferHardLimit&quot;:512,     Hard capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferSoftLimit&quot;:512,     Soft capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferPersistTime&quot;:60, Duration of the soft limit of the replica buffer (seconds).     &quot;ReplBacklogSize&quot;:512,     Capacity limit of the ring buffer (MB).     &quot;ReplTimeout&quot;:120,        Replication timeout (seconds).     &quot;IsExpireKey&quot;:&quot;true&quot;, Automatically evicts expired keys.]</p><p>For Tidb, the following parameters can be defined:<br>[&quot;tidb_increment_enable&quot;:true,     Incremental migration switch. Valid values: true (enable incremental migration, and the platform extracts the user-created Kafka configuration from the following ticdc_kafka_* fields) and false or not passed (only perform structure and full migration, and ignore all ticdc_kafka_* fields). The value must strictly match the string true (case-insensitive) to enable incremental migration.    &quot;ticdc_kafka_broker&quot;:&quot;1.1.1.1:9092&quot;,     Kafka broker address for TiCDC output (user-created Kafka; the platform is not responsible for creating or reclaiming topics). Required when incremental migration is enabled.    &quot;ticdc_kafka_topic&quot;:&quot;tidb_topic&quot;,     Kafka topic for TiCDC output. Required when incremental migration is enabled (optional for connectivity test scenarios).    &quot;ticdc_kafka_data_format&quot;:&quot;open-protocol&quot;,     Data format. Valid values: open-protocol (default if not passed) and canal-json. Other values fail the check.    &quot;ticdc_kafka_security_protocol&quot;:&quot;PLAINTEXT&quot;,     Transport layer security protocol. Valid values: PLAINTEXT (default, no authentication, and the following authentication fields are ignored), SASL_PLAINTEXT, and SASL_SSL. Other values fail the check.    &quot;ticdc_kafka_sasl_mechanism&quot;:&quot;SCRAM-SHA-256&quot;,     SASL authentication mechanism. Valid values: SCRAM-SHA-256 and SCRAM-SHA-512. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_username&quot;:&quot;user&quot;,     Kafka SASL username. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_password&quot;:&quot;password&quot;,     Kafka SASL password. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL (not trimmed, leading and trailing spaces are allowed).    &quot;ticdc_kafka_ssl_ca_base64_content&quot;:&quot;base64 string&quot;,     Base64-encoded CA certificate content. Only used when security_protocol=SASL_SSL. Optional (empty means trusting the system root certificates).]</p>
                     * 
                     */
                    std::vector<KeyValuePairOption> GetExtraAttr() const;

                    /**
                     * 设置<p>Other additional information. Extra parameters can be set for specific databases.<br>For Redis, the following parameters can be defined:<br>[&quot;DstWriteMode&quot;:normal,     Target database write mode. Valid values: clearData (clear the data of the target instance), overwrite (execute the task in overwrite mode), and normal (require the target database to be empty; otherwise, the check fails). If not specified, the task is executed in overwrite mode by default.    &quot;IsDstReadOnly&quot;:true,     Specifies whether to set the target database to read-only during migration. Valid values: true (set to read-only) and false (do not set to read-only).     &quot;ClientOutputBufferHardLimit&quot;:512,     Hard capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferSoftLimit&quot;:512,     Soft capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferPersistTime&quot;:60, Duration of the soft limit of the replica buffer (seconds).     &quot;ReplBacklogSize&quot;:512,     Capacity limit of the ring buffer (MB).     &quot;ReplTimeout&quot;:120,        Replication timeout (seconds).     &quot;IsExpireKey&quot;:&quot;true&quot;, Automatically evicts expired keys.]</p><p>For Tidb, the following parameters can be defined:<br>[&quot;tidb_increment_enable&quot;:true,     Incremental migration switch. Valid values: true (enable incremental migration, and the platform extracts the user-created Kafka configuration from the following ticdc_kafka_* fields) and false or not passed (only perform structure and full migration, and ignore all ticdc_kafka_* fields). The value must strictly match the string true (case-insensitive) to enable incremental migration.    &quot;ticdc_kafka_broker&quot;:&quot;1.1.1.1:9092&quot;,     Kafka broker address for TiCDC output (user-created Kafka; the platform is not responsible for creating or reclaiming topics). Required when incremental migration is enabled.    &quot;ticdc_kafka_topic&quot;:&quot;tidb_topic&quot;,     Kafka topic for TiCDC output. Required when incremental migration is enabled (optional for connectivity test scenarios).    &quot;ticdc_kafka_data_format&quot;:&quot;open-protocol&quot;,     Data format. Valid values: open-protocol (default if not passed) and canal-json. Other values fail the check.    &quot;ticdc_kafka_security_protocol&quot;:&quot;PLAINTEXT&quot;,     Transport layer security protocol. Valid values: PLAINTEXT (default, no authentication, and the following authentication fields are ignored), SASL_PLAINTEXT, and SASL_SSL. Other values fail the check.    &quot;ticdc_kafka_sasl_mechanism&quot;:&quot;SCRAM-SHA-256&quot;,     SASL authentication mechanism. Valid values: SCRAM-SHA-256 and SCRAM-SHA-512. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_username&quot;:&quot;user&quot;,     Kafka SASL username. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_password&quot;:&quot;password&quot;,     Kafka SASL password. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL (not trimmed, leading and trailing spaces are allowed).    &quot;ticdc_kafka_ssl_ca_base64_content&quot;:&quot;base64 string&quot;,     Base64-encoded CA certificate content. Only used when security_protocol=SASL_SSL. Optional (empty means trusting the system root certificates).]</p>
                     * @param _extraAttr <p>Other additional information. Extra parameters can be set for specific databases.<br>For Redis, the following parameters can be defined:<br>[&quot;DstWriteMode&quot;:normal,     Target database write mode. Valid values: clearData (clear the data of the target instance), overwrite (execute the task in overwrite mode), and normal (require the target database to be empty; otherwise, the check fails). If not specified, the task is executed in overwrite mode by default.    &quot;IsDstReadOnly&quot;:true,     Specifies whether to set the target database to read-only during migration. Valid values: true (set to read-only) and false (do not set to read-only).     &quot;ClientOutputBufferHardLimit&quot;:512,     Hard capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferSoftLimit&quot;:512,     Soft capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferPersistTime&quot;:60, Duration of the soft limit of the replica buffer (seconds).     &quot;ReplBacklogSize&quot;:512,     Capacity limit of the ring buffer (MB).     &quot;ReplTimeout&quot;:120,        Replication timeout (seconds).     &quot;IsExpireKey&quot;:&quot;true&quot;, Automatically evicts expired keys.]</p><p>For Tidb, the following parameters can be defined:<br>[&quot;tidb_increment_enable&quot;:true,     Incremental migration switch. Valid values: true (enable incremental migration, and the platform extracts the user-created Kafka configuration from the following ticdc_kafka_* fields) and false or not passed (only perform structure and full migration, and ignore all ticdc_kafka_* fields). The value must strictly match the string true (case-insensitive) to enable incremental migration.    &quot;ticdc_kafka_broker&quot;:&quot;1.1.1.1:9092&quot;,     Kafka broker address for TiCDC output (user-created Kafka; the platform is not responsible for creating or reclaiming topics). Required when incremental migration is enabled.    &quot;ticdc_kafka_topic&quot;:&quot;tidb_topic&quot;,     Kafka topic for TiCDC output. Required when incremental migration is enabled (optional for connectivity test scenarios).    &quot;ticdc_kafka_data_format&quot;:&quot;open-protocol&quot;,     Data format. Valid values: open-protocol (default if not passed) and canal-json. Other values fail the check.    &quot;ticdc_kafka_security_protocol&quot;:&quot;PLAINTEXT&quot;,     Transport layer security protocol. Valid values: PLAINTEXT (default, no authentication, and the following authentication fields are ignored), SASL_PLAINTEXT, and SASL_SSL. Other values fail the check.    &quot;ticdc_kafka_sasl_mechanism&quot;:&quot;SCRAM-SHA-256&quot;,     SASL authentication mechanism. Valid values: SCRAM-SHA-256 and SCRAM-SHA-512. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_username&quot;:&quot;user&quot;,     Kafka SASL username. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_password&quot;:&quot;password&quot;,     Kafka SASL password. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL (not trimmed, leading and trailing spaces are allowed).    &quot;ticdc_kafka_ssl_ca_base64_content&quot;:&quot;base64 string&quot;,     Base64-encoded CA certificate content. Only used when security_protocol=SASL_SSL. Optional (empty means trusting the system root certificates).]</p>
                     * 
                     */
                    void SetExtraAttr(const std::vector<KeyValuePairOption>& _extraAttr);

                    /**
                     * 判断参数 ExtraAttr 是否已赋值
                     * @return ExtraAttr 是否已赋值
                     * 
                     */
                    bool ExtraAttrHasBeenSet() const;

                    /**
                     * 获取<p>pgsql migration category. Valid values: logical (logical migration) and physical (physical migration).</p>
                     * @return MigrateWay <p>pgsql migration category. Valid values: logical (logical migration) and physical (physical migration).</p>
                     * 
                     */
                    std::string GetMigrateWay() const;

                    /**
                     * 设置<p>pgsql migration category. Valid values: logical (logical migration) and physical (physical migration).</p>
                     * @param _migrateWay <p>pgsql migration category. Valid values: logical (logical migration) and physical (physical migration).</p>
                     * 
                     */
                    void SetMigrateWay(const std::string& _migrateWay);

                    /**
                     * 判断参数 MigrateWay 是否已赋值
                     * @return MigrateWay 是否已赋值
                     * 
                     */
                    bool MigrateWayHasBeenSet() const;

                    /**
                     * 获取<p>Rate limiting parameters in the migration configuration phase.</p>
                     * @return RateLimit <p>Rate limiting parameters in the migration configuration phase.</p>
                     * 
                     */
                    RateLimit GetRateLimit() const;

                    /**
                     * 设置<p>Rate limiting parameters in the migration configuration phase.</p>
                     * @param _rateLimit <p>Rate limiting parameters in the migration configuration phase.</p>
                     * 
                     */
                    void SetRateLimit(const RateLimit& _rateLimit);

                    /**
                     * 判断参数 RateLimit 是否已赋值
                     * @return RateLimit 是否已赋值
                     * 
                     */
                    bool RateLimitHasBeenSet() const;

                    /**
                     * 获取<p>DDL policy for skipping errors.</p>
                     * @return SkipDdlOnError <p>DDL policy for skipping errors.</p>
                     * 
                     */
                    SkipDdlOnError GetSkipDdlOnError() const;

                    /**
                     * 设置<p>DDL policy for skipping errors.</p>
                     * @param _skipDdlOnError <p>DDL policy for skipping errors.</p>
                     * 
                     */
                    void SetSkipDdlOnError(const SkipDdlOnError& _skipDdlOnError);

                    /**
                     * 判断参数 SkipDdlOnError 是否已赋值
                     * @return SkipDdlOnError 是否已赋值
                     * 
                     */
                    bool SkipDdlOnErrorHasBeenSet() const;

                    /**
                     * 获取<p>Account list.</p>
                     * @return AccountList <p>Account list.</p>
                     * 
                     */
                    std::vector<AccountOption> GetAccountList() const;

                    /**
                     * 设置<p>Account list.</p>
                     * @param _accountList <p>Account list.</p>
                     * 
                     */
                    void SetAccountList(const std::vector<AccountOption>& _accountList);

                    /**
                     * 判断参数 AccountList 是否已赋值
                     * @return AccountList 是否已赋值
                     * 
                     */
                    bool AccountListHasBeenSet() const;

                private:

                    /**
                     * <p>Migration object option, which specifies the database and table objects to be migrated by the migration service.</p>
                     */
                    DatabaseTableObject m_databaseTable;
                    bool m_databaseTableHasBeenSet;

                    /**
                     * <p>Migration type. Valid values: full (full migration), structure (structure migration), and fullAndIncrement (full and incremental migration). Default value: fullAndIncrement. Note that redis and keewidb only support the fullAndIncrement type.</p>
                     */
                    std::string m_migrateType;
                    bool m_migrateTypeHasBeenSet;

                    /**
                     * <p>Data consistency check option. By default, consistency check is disabled.</p>
                     */
                    ConsistencyOption m_consistency;
                    bool m_consistencyHasBeenSet;

                    /**
                     * <p>Specifies whether to migrate accounts. Valid values: true (migrate accounts) and false (do not migrate accounts).</p>
                     */
                    bool m_isMigrateAccount;
                    bool m_isMigrateAccountHasBeenSet;

                    /**
                     * <p>Specifies whether to use the Root account of the source database to overwrite the target database. Valid values: false (do not overwrite) and true (overwrite). This parameter should be set to false when migrating selected databases or tables or performing structure migration. Note that this parameter is only valid for legacy migration.</p>
                     */
                    bool m_isOverrideRoot;
                    bool m_isOverrideRootHasBeenSet;

                    /**
                     * <p>Specifies whether to set the target database to read-only during migration (only valid for mysql). Valid values: true (set to read-only) and false (do not set to read-only, default).</p>
                     */
                    bool m_isDstReadOnly;
                    bool m_isDstReadOnlyHasBeenSet;

                    /**
                     * <p>Other additional information. Extra parameters can be set for specific databases.<br>For Redis, the following parameters can be defined:<br>[&quot;DstWriteMode&quot;:normal,     Target database write mode. Valid values: clearData (clear the data of the target instance), overwrite (execute the task in overwrite mode), and normal (require the target database to be empty; otherwise, the check fails). If not specified, the task is executed in overwrite mode by default.    &quot;IsDstReadOnly&quot;:true,     Specifies whether to set the target database to read-only during migration. Valid values: true (set to read-only) and false (do not set to read-only).     &quot;ClientOutputBufferHardLimit&quot;:512,     Hard capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferSoftLimit&quot;:512,     Soft capacity limit of the replica buffer (MB).     &quot;ClientOutputBufferPersistTime&quot;:60, Duration of the soft limit of the replica buffer (seconds).     &quot;ReplBacklogSize&quot;:512,     Capacity limit of the ring buffer (MB).     &quot;ReplTimeout&quot;:120,        Replication timeout (seconds).     &quot;IsExpireKey&quot;:&quot;true&quot;, Automatically evicts expired keys.]</p><p>For Tidb, the following parameters can be defined:<br>[&quot;tidb_increment_enable&quot;:true,     Incremental migration switch. Valid values: true (enable incremental migration, and the platform extracts the user-created Kafka configuration from the following ticdc_kafka_* fields) and false or not passed (only perform structure and full migration, and ignore all ticdc_kafka_* fields). The value must strictly match the string true (case-insensitive) to enable incremental migration.    &quot;ticdc_kafka_broker&quot;:&quot;1.1.1.1:9092&quot;,     Kafka broker address for TiCDC output (user-created Kafka; the platform is not responsible for creating or reclaiming topics). Required when incremental migration is enabled.    &quot;ticdc_kafka_topic&quot;:&quot;tidb_topic&quot;,     Kafka topic for TiCDC output. Required when incremental migration is enabled (optional for connectivity test scenarios).    &quot;ticdc_kafka_data_format&quot;:&quot;open-protocol&quot;,     Data format. Valid values: open-protocol (default if not passed) and canal-json. Other values fail the check.    &quot;ticdc_kafka_security_protocol&quot;:&quot;PLAINTEXT&quot;,     Transport layer security protocol. Valid values: PLAINTEXT (default, no authentication, and the following authentication fields are ignored), SASL_PLAINTEXT, and SASL_SSL. Other values fail the check.    &quot;ticdc_kafka_sasl_mechanism&quot;:&quot;SCRAM-SHA-256&quot;,     SASL authentication mechanism. Valid values: SCRAM-SHA-256 and SCRAM-SHA-512. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_username&quot;:&quot;user&quot;,     Kafka SASL username. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL.    &quot;ticdc_kafka_password&quot;:&quot;password&quot;,     Kafka SASL password. Required when security_protocol is SASL_PLAINTEXT or SASL_SSL (not trimmed, leading and trailing spaces are allowed).    &quot;ticdc_kafka_ssl_ca_base64_content&quot;:&quot;base64 string&quot;,     Base64-encoded CA certificate content. Only used when security_protocol=SASL_SSL. Optional (empty means trusting the system root certificates).]</p>
                     */
                    std::vector<KeyValuePairOption> m_extraAttr;
                    bool m_extraAttrHasBeenSet;

                    /**
                     * <p>pgsql migration category. Valid values: logical (logical migration) and physical (physical migration).</p>
                     */
                    std::string m_migrateWay;
                    bool m_migrateWayHasBeenSet;

                    /**
                     * <p>Rate limiting parameters in the migration configuration phase.</p>
                     */
                    RateLimit m_rateLimit;
                    bool m_rateLimitHasBeenSet;

                    /**
                     * <p>DDL policy for skipping errors.</p>
                     */
                    SkipDdlOnError m_skipDdlOnError;
                    bool m_skipDdlOnErrorHasBeenSet;

                    /**
                     * <p>Account list.</p>
                     */
                    std::vector<AccountOption> m_accountList;
                    bool m_accountListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DTS_V20211206_MODEL_MIGRATEOPTION_H_
