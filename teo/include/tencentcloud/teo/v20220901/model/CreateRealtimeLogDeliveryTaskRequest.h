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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_CREATEREALTIMELOGDELIVERYTASKREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_CREATEREALTIMELOGDELIVERYTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/CustomField.h>
#include <tencentcloud/teo/v20220901/model/CustomExpressionField.h>
#include <tencentcloud/teo/v20220901/model/DeliveryCondition.h>
#include <tencentcloud/teo/v20220901/model/LogFormat.h>
#include <tencentcloud/teo/v20220901/model/CLSTopic.h>
#include <tencentcloud/teo/v20220901/model/CustomEndpoint.h>
#include <tencentcloud/teo/v20220901/model/S3.h>
#include <tencentcloud/teo/v20220901/model/AWSS3.h>
#include <tencentcloud/teo/v20220901/model/LogStoreDeliveryInfo.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * CreateRealtimeLogDeliveryTask request structure.
                */
                class CreateRealtimeLogDeliveryTaskRequest : public AbstractModel
                {
                public:
                    CreateRealtimeLogDeliveryTaskRequest();
                    ~CreateRealtimeLogDeliveryTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Site ID.</p>
                     * @return ZoneId <p>Site ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Site ID.</p>
                     * @param _zoneId <p>Site ID.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Data delivery region. Valid values: <ul><li>mainland: within the Chinese mainland;</li><li>overseas: global (excluding the Chinese mainland).</li></ul></p>
                     * @return Area <p>Data delivery region. Valid values: <ul><li>mainland: within the Chinese mainland;</li><li>overseas: global (excluding the Chinese mainland).</li></ul></p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>Data delivery region. Valid values: <ul><li>mainland: within the Chinese mainland;</li><li>overseas: global (excluding the Chinese mainland).</li></ul></p>
                     * @param _area <p>Data delivery region. Valid values: <ul><li>mainland: within the Chinese mainland;</li><li>overseas: global (excluding the Chinese mainland).</li></ul></p>
                     * 
                     */
                    void SetArea(const std::string& _area);

                    /**
                     * 判断参数 Area 是否已赋值
                     * @return Area 是否已赋值
                     * 
                     */
                    bool AreaHasBeenSet() const;

                    /**
                     * 获取<p>Data delivery type. Valid values: <ul><li>l7-access-logs: L7 access logs;</li><li>application: L4 proxy logs;</li><li>function: edge function runtime logs;</li><li>web-attack: managed rule logs;</li></ul>The following log types are merged into l7-access-logs and no longer support new additions:</p><ul><li>domain: site acceleration logs;</li><li>web-rateLiming: rate limiting and CC attack defense logs;</li><li>web-rule: custom rule logs;</li><li>web-bot: Bot management logs.</li></ul>
                     * @return LogType <p>Data delivery type. Valid values: <ul><li>l7-access-logs: L7 access logs;</li><li>application: L4 proxy logs;</li><li>function: edge function runtime logs;</li><li>web-attack: managed rule logs;</li></ul>The following log types are merged into l7-access-logs and no longer support new additions:</p><ul><li>domain: site acceleration logs;</li><li>web-rateLiming: rate limiting and CC attack defense logs;</li><li>web-rule: custom rule logs;</li><li>web-bot: Bot management logs.</li></ul>
                     * 
                     */
                    std::string GetLogType() const;

                    /**
                     * 设置<p>Data delivery type. Valid values: <ul><li>l7-access-logs: L7 access logs;</li><li>application: L4 proxy logs;</li><li>function: edge function runtime logs;</li><li>web-attack: managed rule logs;</li></ul>The following log types are merged into l7-access-logs and no longer support new additions:</p><ul><li>domain: site acceleration logs;</li><li>web-rateLiming: rate limiting and CC attack defense logs;</li><li>web-rule: custom rule logs;</li><li>web-bot: Bot management logs.</li></ul>
                     * @param _logType <p>Data delivery type. Valid values: <ul><li>l7-access-logs: L7 access logs;</li><li>application: L4 proxy logs;</li><li>function: edge function runtime logs;</li><li>web-attack: managed rule logs;</li></ul>The following log types are merged into l7-access-logs and no longer support new additions:</p><ul><li>domain: site acceleration logs;</li><li>web-rateLiming: rate limiting and CC attack defense logs;</li><li>web-rule: custom rule logs;</li><li>web-bot: Bot management logs.</li></ul>
                     * 
                     */
                    void SetLogType(const std::string& _logType);

                    /**
                     * 判断参数 LogType 是否已赋值
                     * @return LogType 是否已赋值
                     * 
                     */
                    bool LogTypeHasBeenSet() const;

                    /**
                     * 获取<p>Name of the real-time log shipping task. It can contain digits, letters, hyphens (-), and underscores (_), and can contain up to 200 characters.</p>
                     * @return TaskName <p>Name of the real-time log shipping task. It can contain digits, letters, hyphens (-), and underscores (_), and can contain up to 200 characters.</p>
                     * 
                     */
                    std::string GetTaskName() const;

                    /**
                     * 设置<p>Name of the real-time log shipping task. It can contain digits, letters, hyphens (-), and underscores (_), and can contain up to 200 characters.</p>
                     * @param _taskName <p>Name of the real-time log shipping task. It can contain digits, letters, hyphens (-), and underscores (_), and can contain up to 200 characters.</p>
                     * 
                     */
                    void SetTaskName(const std::string& _taskName);

                    /**
                     * 判断参数 TaskName 是否已赋值
                     * @return TaskName 是否已赋值
                     * 
                     */
                    bool TaskNameHasBeenSet() const;

                    /**
                     * 获取<p>Type of the real-time log shipping task. Valid values: <ul><li>cls: Push to Tencent Cloud CLS;</li><li>custom_endpoint: Push to a custom HTTP(S) endpoint;</li><li>s3: Push to an S3-compatible object storage endpoint (compatible with the SigV4 authentication algorithm). This task type is not supported when <code>LogType = web-attack</code>;</li><li>aws_s3: Push to an AWS S3 bucket endpoint, authorized through an IAM role without long-term credentials. This applies only to AWS native S3;</li><li>log_analysis: Push to EdgeOne log analysis. This is supported only when <code>LogType = l7-access-logs</code> or <code>web-attack</code>.</li></ul></p>
                     * @return TaskType <p>Type of the real-time log shipping task. Valid values: <ul><li>cls: Push to Tencent Cloud CLS;</li><li>custom_endpoint: Push to a custom HTTP(S) endpoint;</li><li>s3: Push to an S3-compatible object storage endpoint (compatible with the SigV4 authentication algorithm). This task type is not supported when <code>LogType = web-attack</code>;</li><li>aws_s3: Push to an AWS S3 bucket endpoint, authorized through an IAM role without long-term credentials. This applies only to AWS native S3;</li><li>log_analysis: Push to EdgeOne log analysis. This is supported only when <code>LogType = l7-access-logs</code> or <code>web-attack</code>.</li></ul></p>
                     * 
                     */
                    std::string GetTaskType() const;

                    /**
                     * 设置<p>Type of the real-time log shipping task. Valid values: <ul><li>cls: Push to Tencent Cloud CLS;</li><li>custom_endpoint: Push to a custom HTTP(S) endpoint;</li><li>s3: Push to an S3-compatible object storage endpoint (compatible with the SigV4 authentication algorithm). This task type is not supported when <code>LogType = web-attack</code>;</li><li>aws_s3: Push to an AWS S3 bucket endpoint, authorized through an IAM role without long-term credentials. This applies only to AWS native S3;</li><li>log_analysis: Push to EdgeOne log analysis. This is supported only when <code>LogType = l7-access-logs</code> or <code>web-attack</code>.</li></ul></p>
                     * @param _taskType <p>Type of the real-time log shipping task. Valid values: <ul><li>cls: Push to Tencent Cloud CLS;</li><li>custom_endpoint: Push to a custom HTTP(S) endpoint;</li><li>s3: Push to an S3-compatible object storage endpoint (compatible with the SigV4 authentication algorithm). This task type is not supported when <code>LogType = web-attack</code>;</li><li>aws_s3: Push to an AWS S3 bucket endpoint, authorized through an IAM role without long-term credentials. This applies only to AWS native S3;</li><li>log_analysis: Push to EdgeOne log analysis. This is supported only when <code>LogType = l7-access-logs</code> or <code>web-attack</code>.</li></ul></p>
                     * 
                     */
                    void SetTaskType(const std::string& _taskType);

                    /**
                     * 判断参数 TaskType 是否已赋值
                     * @return TaskType 是否已赋值
                     * 
                     */
                    bool TaskTypeHasBeenSet() const;

                    /**
                     * 获取<p>List of entities corresponding to the real-time log shipping task. Valid value examples: <ul><li>L7 domain name: domain.example.com</li><li>L4 proxy instance: sid-2s69eb5wcms7</li><li>Edge function instance: test-zone-2mxigizoh9l9-1257626257</li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/api/1552/103413?from_cn_redirect=1">DescribeL4Proxy</a></p>
                     * @return EntityList <p>List of entities corresponding to the real-time log shipping task. Valid value examples: <ul><li>L7 domain name: domain.example.com</li><li>L4 proxy instance: sid-2s69eb5wcms7</li><li>Edge function instance: test-zone-2mxigizoh9l9-1257626257</li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/api/1552/103413?from_cn_redirect=1">DescribeL4Proxy</a></p>
                     * 
                     */
                    std::vector<std::string> GetEntityList() const;

                    /**
                     * 设置<p>List of entities corresponding to the real-time log shipping task. Valid value examples: <ul><li>L7 domain name: domain.example.com</li><li>L4 proxy instance: sid-2s69eb5wcms7</li><li>Edge function instance: test-zone-2mxigizoh9l9-1257626257</li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/api/1552/103413?from_cn_redirect=1">DescribeL4Proxy</a></p>
                     * @param _entityList <p>List of entities corresponding to the real-time log shipping task. Valid value examples: <ul><li>L7 domain name: domain.example.com</li><li>L4 proxy instance: sid-2s69eb5wcms7</li><li>Edge function instance: test-zone-2mxigizoh9l9-1257626257</li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/api/1552/103413?from_cn_redirect=1">DescribeL4Proxy</a></p>
                     * 
                     */
                    void SetEntityList(const std::vector<std::string>& _entityList);

                    /**
                     * 判断参数 EntityList 是否已赋值
                     * @return EntityList 是否已赋值
                     * 
                     */
                    bool EntityListHasBeenSet() const;

                    /**
                     * 获取<p>List of preset fields to deliver. For valid values, see: <ul><li><a href="https://www.tencentcloud.com/document/product/1552/105791?from_cn_redirect=1">L7 access logs (site acceleration logs)</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/105792?from_cn_redirect=1">L4 proxy logs</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/115585?from_cn_redirect=1">Edge function runtime logs</a></li></ul></p><p>For valid values, see DescribeLogFields</p>
                     * @return Fields <p>List of preset fields to deliver. For valid values, see: <ul><li><a href="https://www.tencentcloud.com/document/product/1552/105791?from_cn_redirect=1">L7 access logs (site acceleration logs)</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/105792?from_cn_redirect=1">L4 proxy logs</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/115585?from_cn_redirect=1">Edge function runtime logs</a></li></ul></p><p>For valid values, see DescribeLogFields</p>
                     * 
                     */
                    std::vector<std::string> GetFields() const;

                    /**
                     * 设置<p>List of preset fields to deliver. For valid values, see: <ul><li><a href="https://www.tencentcloud.com/document/product/1552/105791?from_cn_redirect=1">L7 access logs (site acceleration logs)</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/105792?from_cn_redirect=1">L4 proxy logs</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/115585?from_cn_redirect=1">Edge function runtime logs</a></li></ul></p><p>For valid values, see DescribeLogFields</p>
                     * @param _fields <p>List of preset fields to deliver. For valid values, see: <ul><li><a href="https://www.tencentcloud.com/document/product/1552/105791?from_cn_redirect=1">L7 access logs (site acceleration logs)</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/105792?from_cn_redirect=1">L4 proxy logs</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/115585?from_cn_redirect=1">Edge function runtime logs</a></li></ul></p><p>For valid values, see DescribeLogFields</p>
                     * 
                     */
                    void SetFields(const std::vector<std::string>& _fields);

                    /**
                     * 判断参数 Fields 是否已赋值
                     * @return Fields 是否已赋值
                     * 
                     */
                    bool FieldsHasBeenSet() const;

                    /**
                     * 获取<p>List of custom fields to deliver. You can extract specified content from HTTP request headers, response headers, cookies, and request bodies.<br>Custom field names cannot be duplicated. Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).</p>
                     * @return CustomFields <p>List of custom fields to deliver. You can extract specified content from HTTP request headers, response headers, cookies, and request bodies.<br>Custom field names cannot be duplicated. Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).</p>
                     * 
                     */
                    std::vector<CustomField> GetCustomFields() const;

                    /**
                     * 设置<p>List of custom fields to deliver. You can extract specified content from HTTP request headers, response headers, cookies, and request bodies.<br>Custom field names cannot be duplicated. Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).</p>
                     * @param _customFields <p>List of custom fields to deliver. You can extract specified content from HTTP request headers, response headers, cookies, and request bodies.<br>Custom field names cannot be duplicated. Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).</p>
                     * 
                     */
                    void SetCustomFields(const std::vector<CustomField>& _customFields);

                    /**
                     * 判断参数 CustomFields 是否已赋值
                     * @return CustomFields 是否已赋值
                     * 
                     */
                    bool CustomFieldsHasBeenSet() const;

                    /**
                     * 获取List of custom expression fields to deliver. You can customize the log field names and value expressions to deliver personalized real-time log content. For details, see [Custom log field expressions](https://www.tencentcloud.com/document/product/1552/105794?from_cn_redirect=1).<br>Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).
**Note**: If a field in CustomExpressionFields has the same name as a field in Fields or CustomFields, the value in CustomExpressionFields prevails.</p>
                     * @return CustomExpressionFields List of custom expression fields to deliver. You can customize the log field names and value expressions to deliver personalized real-time log content. For details, see [Custom log field expressions](https://www.tencentcloud.com/document/product/1552/105794?from_cn_redirect=1).<br>Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).
**Note**: If a field in CustomExpressionFields has the same name as a field in Fields or CustomFields, the value in CustomExpressionFields prevails.</p>
                     * 
                     */
                    std::vector<CustomExpressionField> GetCustomExpressionFields() const;

                    /**
                     * 设置List of custom expression fields to deliver. You can customize the log field names and value expressions to deliver personalized real-time log content. For details, see [Custom log field expressions](https://www.tencentcloud.com/document/product/1552/105794?from_cn_redirect=1).<br>Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).
**Note**: If a field in CustomExpressionFields has the same name as a field in Fields or CustomFields, the value in CustomExpressionFields prevails.</p>
                     * @param _customExpressionFields List of custom expression fields to deliver. You can customize the log field names and value expressions to deliver personalized real-time log content. For details, see [Custom log field expressions](https://www.tencentcloud.com/document/product/1552/105794?from_cn_redirect=1).<br>Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).
**Note**: If a field in CustomExpressionFields has the same name as a field in Fields or CustomFields, the value in CustomExpressionFields prevails.</p>
                     * 
                     */
                    void SetCustomExpressionFields(const std::vector<CustomExpressionField>& _customExpressionFields);

                    /**
                     * 判断参数 CustomExpressionFields 是否已赋值
                     * @return CustomExpressionFields 是否已赋值
                     * 
                     */
                    bool CustomExpressionFieldsHasBeenSet() const;

                    /**
                     * 获取<p>Filter criteria for log delivery. If not specified, all logs are delivered.</p>
                     * @return DeliveryConditions <p>Filter criteria for log delivery. If not specified, all logs are delivered.</p>
                     * 
                     */
                    std::vector<DeliveryCondition> GetDeliveryConditions() const;

                    /**
                     * 设置<p>Filter criteria for log delivery. If not specified, all logs are delivered.</p>
                     * @param _deliveryConditions <p>Filter criteria for log delivery. If not specified, all logs are delivered.</p>
                     * 
                     */
                    void SetDeliveryConditions(const std::vector<DeliveryCondition>& _deliveryConditions);

                    /**
                     * 判断参数 DeliveryConditions 是否已赋值
                     * @return DeliveryConditions 是否已赋值
                     * 
                     */
                    bool DeliveryConditionsHasBeenSet() const;

                    /**
                     * 获取<p>Sampling ratio in per mille. Valid values: 1-1000. For example, 605 indicates a sampling ratio of 60.5%. If not specified, the sampling ratio is 100%.</p>
                     * @return Sample <p>Sampling ratio in per mille. Valid values: 1-1000. For example, 605 indicates a sampling ratio of 60.5%. If not specified, the sampling ratio is 100%.</p>
                     * 
                     */
                    uint64_t GetSample() const;

                    /**
                     * 设置<p>Sampling ratio in per mille. Valid values: 1-1000. For example, 605 indicates a sampling ratio of 60.5%. If not specified, the sampling ratio is 100%.</p>
                     * @param _sample <p>Sampling ratio in per mille. Valid values: 1-1000. For example, 605 indicates a sampling ratio of 60.5%. If not specified, the sampling ratio is 100%.</p>
                     * 
                     */
                    void SetSample(const uint64_t& _sample);

                    /**
                     * 判断参数 Sample 是否已赋值
                     * @return Sample 是否已赋值
                     * 
                     */
                    bool SampleHasBeenSet() const;

                    /**
                     * 获取<p>Output format of log delivery. For details, see <a href="https://www.tencentcloud.com/document/product/1552/110448?from_cn_redirect=1">Custom log output format</a>. If not specified, the default format is used. The default format logic is as follows: <ul><li>When TaskType is custom_endpoint, the default format is an array of multiple JSON objects, each of which is a log;</li><li>When TaskType is s3 or aws_s3, the default format is JSON Lines;</li></ul>In particular, when TaskType is cls or log_analysis, the value of LogFormat.FormatType can only be json, and other parameters in LogFormat will be ignored. It is recommended not to pass LogFormat.</p>
                     * @return LogFormat <p>Output format of log delivery. For details, see <a href="https://www.tencentcloud.com/document/product/1552/110448?from_cn_redirect=1">Custom log output format</a>. If not specified, the default format is used. The default format logic is as follows: <ul><li>When TaskType is custom_endpoint, the default format is an array of multiple JSON objects, each of which is a log;</li><li>When TaskType is s3 or aws_s3, the default format is JSON Lines;</li></ul>In particular, when TaskType is cls or log_analysis, the value of LogFormat.FormatType can only be json, and other parameters in LogFormat will be ignored. It is recommended not to pass LogFormat.</p>
                     * 
                     */
                    LogFormat GetLogFormat() const;

                    /**
                     * 设置<p>Output format of log delivery. For details, see <a href="https://www.tencentcloud.com/document/product/1552/110448?from_cn_redirect=1">Custom log output format</a>. If not specified, the default format is used. The default format logic is as follows: <ul><li>When TaskType is custom_endpoint, the default format is an array of multiple JSON objects, each of which is a log;</li><li>When TaskType is s3 or aws_s3, the default format is JSON Lines;</li></ul>In particular, when TaskType is cls or log_analysis, the value of LogFormat.FormatType can only be json, and other parameters in LogFormat will be ignored. It is recommended not to pass LogFormat.</p>
                     * @param _logFormat <p>Output format of log delivery. For details, see <a href="https://www.tencentcloud.com/document/product/1552/110448?from_cn_redirect=1">Custom log output format</a>. If not specified, the default format is used. The default format logic is as follows: <ul><li>When TaskType is custom_endpoint, the default format is an array of multiple JSON objects, each of which is a log;</li><li>When TaskType is s3 or aws_s3, the default format is JSON Lines;</li></ul>In particular, when TaskType is cls or log_analysis, the value of LogFormat.FormatType can only be json, and other parameters in LogFormat will be ignored. It is recommended not to pass LogFormat.</p>
                     * 
                     */
                    void SetLogFormat(const LogFormat& _logFormat);

                    /**
                     * 判断参数 LogFormat 是否已赋值
                     * @return LogFormat 是否已赋值
                     * 
                     */
                    bool LogFormatHasBeenSet() const;

                    /**
                     * 获取<p>CLS configuration. This parameter is required when TaskType is cls.</p>
                     * @return CLS <p>CLS configuration. This parameter is required when TaskType is cls.</p>
                     * 
                     */
                    CLSTopic GetCLS() const;

                    /**
                     * 设置<p>CLS configuration. This parameter is required when TaskType is cls.</p>
                     * @param _cLS <p>CLS configuration. This parameter is required when TaskType is cls.</p>
                     * 
                     */
                    void SetCLS(const CLSTopic& _cLS);

                    /**
                     * 判断参数 CLS 是否已赋值
                     * @return CLS 是否已赋值
                     * 
                     */
                    bool CLSHasBeenSet() const;

                    /**
                     * 获取<p>Configuration of the custom HTTP service. This parameter is required when TaskType is custom_endpoint.</p>
                     * @return CustomEndpoint <p>Configuration of the custom HTTP service. This parameter is required when TaskType is custom_endpoint.</p>
                     * 
                     */
                    CustomEndpoint GetCustomEndpoint() const;

                    /**
                     * 设置<p>Configuration of the custom HTTP service. This parameter is required when TaskType is custom_endpoint.</p>
                     * @param _customEndpoint <p>Configuration of the custom HTTP service. This parameter is required when TaskType is custom_endpoint.</p>
                     * 
                     */
                    void SetCustomEndpoint(const CustomEndpoint& _customEndpoint);

                    /**
                     * 判断参数 CustomEndpoint 是否已赋值
                     * @return CustomEndpoint 是否已赋值
                     * 
                     */
                    bool CustomEndpointHasBeenSet() const;

                    /**
                     * 获取<p>Configuration of the S3-compatible object storage (compatible with the SigV4 authentication algorithm). This parameter is required when TaskType is s3.</p>
                     * @return S3 <p>Configuration of the S3-compatible object storage (compatible with the SigV4 authentication algorithm). This parameter is required when TaskType is s3.</p>
                     * 
                     */
                    S3 GetS3() const;

                    /**
                     * 设置<p>Configuration of the S3-compatible object storage (compatible with the SigV4 authentication algorithm). This parameter is required when TaskType is s3.</p>
                     * @param _s3 <p>Configuration of the S3-compatible object storage (compatible with the SigV4 authentication algorithm). This parameter is required when TaskType is s3.</p>
                     * 
                     */
                    void SetS3(const S3& _s3);

                    /**
                     * 判断参数 S3 是否已赋值
                     * @return S3 是否已赋值
                     * 
                     */
                    bool S3HasBeenSet() const;

                    /**
                     * 获取<p>Configuration of the AWS S3 object storage. IAM role authorization is used, eliminating the need for long-term keys. This applies only to AWS native S3. This parameter is required when TaskType is aws_s3.</p>
                     * @return AWSS3 <p>Configuration of the AWS S3 object storage. IAM role authorization is used, eliminating the need for long-term keys. This applies only to AWS native S3. This parameter is required when TaskType is aws_s3.</p>
                     * 
                     */
                    AWSS3 GetAWSS3() const;

                    /**
                     * 设置<p>Configuration of the AWS S3 object storage. IAM role authorization is used, eliminating the need for long-term keys. This applies only to AWS native S3. This parameter is required when TaskType is aws_s3.</p>
                     * @param _aWSS3 <p>Configuration of the AWS S3 object storage. IAM role authorization is used, eliminating the need for long-term keys. This applies only to AWS native S3. This parameter is required when TaskType is aws_s3.</p>
                     * 
                     */
                    void SetAWSS3(const AWSS3& _aWSS3);

                    /**
                     * 判断参数 AWSS3 是否已赋值
                     * @return AWSS3 是否已赋值
                     * 
                     */
                    bool AWSS3HasBeenSet() const;

                    /**
                     * 获取<p>Configuration for delivering logs to the EdgeOne log store, which serves as the data source for <a href="https://www.tencentcloud.com/document/product/1552/124661?from_cn_redirect=1">EdgeOne log analysis</a>. This parameter is required when <code>TaskType</code> = <code>edgeone_logstore</code>.<br>The specified log store can be the log store of any site under the current account for which you have permissions. Cross-site log store delivery is allowed.<br>You can query the log stores you own through <code>DescribeLogStores</code>. Only log stores with the same <code>LogType</code> + <code>Area</code> as the current delivery task can be selected as the delivery target.<br>If no log store is available, create one through the <code>CreateLogStore</code> API first.</p>
                     * @return LogStoreDeliveryInfo <p>Configuration for delivering logs to the EdgeOne log store, which serves as the data source for <a href="https://www.tencentcloud.com/document/product/1552/124661?from_cn_redirect=1">EdgeOne log analysis</a>. This parameter is required when <code>TaskType</code> = <code>edgeone_logstore</code>.<br>The specified log store can be the log store of any site under the current account for which you have permissions. Cross-site log store delivery is allowed.<br>You can query the log stores you own through <code>DescribeLogStores</code>. Only log stores with the same <code>LogType</code> + <code>Area</code> as the current delivery task can be selected as the delivery target.<br>If no log store is available, create one through the <code>CreateLogStore</code> API first.</p>
                     * 
                     */
                    LogStoreDeliveryInfo GetLogStoreDeliveryInfo() const;

                    /**
                     * 设置<p>Configuration for delivering logs to the EdgeOne log store, which serves as the data source for <a href="https://www.tencentcloud.com/document/product/1552/124661?from_cn_redirect=1">EdgeOne log analysis</a>. This parameter is required when <code>TaskType</code> = <code>edgeone_logstore</code>.<br>The specified log store can be the log store of any site under the current account for which you have permissions. Cross-site log store delivery is allowed.<br>You can query the log stores you own through <code>DescribeLogStores</code>. Only log stores with the same <code>LogType</code> + <code>Area</code> as the current delivery task can be selected as the delivery target.<br>If no log store is available, create one through the <code>CreateLogStore</code> API first.</p>
                     * @param _logStoreDeliveryInfo <p>Configuration for delivering logs to the EdgeOne log store, which serves as the data source for <a href="https://www.tencentcloud.com/document/product/1552/124661?from_cn_redirect=1">EdgeOne log analysis</a>. This parameter is required when <code>TaskType</code> = <code>edgeone_logstore</code>.<br>The specified log store can be the log store of any site under the current account for which you have permissions. Cross-site log store delivery is allowed.<br>You can query the log stores you own through <code>DescribeLogStores</code>. Only log stores with the same <code>LogType</code> + <code>Area</code> as the current delivery task can be selected as the delivery target.<br>If no log store is available, create one through the <code>CreateLogStore</code> API first.</p>
                     * 
                     */
                    void SetLogStoreDeliveryInfo(const LogStoreDeliveryInfo& _logStoreDeliveryInfo);

                    /**
                     * 判断参数 LogStoreDeliveryInfo 是否已赋值
                     * @return LogStoreDeliveryInfo 是否已赋值
                     * 
                     */
                    bool LogStoreDeliveryInfoHasBeenSet() const;

                private:

                    /**
                     * <p>Site ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Data delivery region. Valid values: <ul><li>mainland: within the Chinese mainland;</li><li>overseas: global (excluding the Chinese mainland).</li></ul></p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>Data delivery type. Valid values: <ul><li>l7-access-logs: L7 access logs;</li><li>application: L4 proxy logs;</li><li>function: edge function runtime logs;</li><li>web-attack: managed rule logs;</li></ul>The following log types are merged into l7-access-logs and no longer support new additions:</p><ul><li>domain: site acceleration logs;</li><li>web-rateLiming: rate limiting and CC attack defense logs;</li><li>web-rule: custom rule logs;</li><li>web-bot: Bot management logs.</li></ul>
                     */
                    std::string m_logType;
                    bool m_logTypeHasBeenSet;

                    /**
                     * <p>Name of the real-time log shipping task. It can contain digits, letters, hyphens (-), and underscores (_), and can contain up to 200 characters.</p>
                     */
                    std::string m_taskName;
                    bool m_taskNameHasBeenSet;

                    /**
                     * <p>Type of the real-time log shipping task. Valid values: <ul><li>cls: Push to Tencent Cloud CLS;</li><li>custom_endpoint: Push to a custom HTTP(S) endpoint;</li><li>s3: Push to an S3-compatible object storage endpoint (compatible with the SigV4 authentication algorithm). This task type is not supported when <code>LogType = web-attack</code>;</li><li>aws_s3: Push to an AWS S3 bucket endpoint, authorized through an IAM role without long-term credentials. This applies only to AWS native S3;</li><li>log_analysis: Push to EdgeOne log analysis. This is supported only when <code>LogType = l7-access-logs</code> or <code>web-attack</code>.</li></ul></p>
                     */
                    std::string m_taskType;
                    bool m_taskTypeHasBeenSet;

                    /**
                     * <p>List of entities corresponding to the real-time log shipping task. Valid value examples: <ul><li>L7 domain name: domain.example.com</li><li>L4 proxy instance: sid-2s69eb5wcms7</li><li>Edge function instance: test-zone-2mxigizoh9l9-1257626257</li></ul></p><p>For valid values, see <a href="https://www.tencentcloud.com/document/api/1552/103413?from_cn_redirect=1">DescribeL4Proxy</a></p>
                     */
                    std::vector<std::string> m_entityList;
                    bool m_entityListHasBeenSet;

                    /**
                     * <p>List of preset fields to deliver. For valid values, see: <ul><li><a href="https://www.tencentcloud.com/document/product/1552/105791?from_cn_redirect=1">L7 access logs (site acceleration logs)</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/105792?from_cn_redirect=1">L4 proxy logs</a></li><li><a href="https://www.tencentcloud.com/document/product/1552/115585?from_cn_redirect=1">Edge function runtime logs</a></li></ul></p><p>For valid values, see DescribeLogFields</p>
                     */
                    std::vector<std::string> m_fields;
                    bool m_fieldsHasBeenSet;

                    /**
                     * <p>List of custom fields to deliver. You can extract specified content from HTTP request headers, response headers, cookies, and request bodies.<br>Custom field names cannot be duplicated. Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).</p>
                     */
                    std::vector<CustomField> m_customFields;
                    bool m_customFieldsHasBeenSet;

                    /**
                     * List of custom expression fields to deliver. You can customize the log field names and value expressions to deliver personalized real-time log content. For details, see [Custom log field expressions](https://www.tencentcloud.com/document/product/1552/105794?from_cn_redirect=1).<br>Custom fields can be added only for L7 access logs (LogType= l7-access-logs or domain).<br>The number of custom fields that can be configured is subject to quota limits. If the quota is insufficient, [contact us](https://www.tencentcloud.com/zh/contact-us).
**Note**: If a field in CustomExpressionFields has the same name as a field in Fields or CustomFields, the value in CustomExpressionFields prevails.</p>
                     */
                    std::vector<CustomExpressionField> m_customExpressionFields;
                    bool m_customExpressionFieldsHasBeenSet;

                    /**
                     * <p>Filter criteria for log delivery. If not specified, all logs are delivered.</p>
                     */
                    std::vector<DeliveryCondition> m_deliveryConditions;
                    bool m_deliveryConditionsHasBeenSet;

                    /**
                     * <p>Sampling ratio in per mille. Valid values: 1-1000. For example, 605 indicates a sampling ratio of 60.5%. If not specified, the sampling ratio is 100%.</p>
                     */
                    uint64_t m_sample;
                    bool m_sampleHasBeenSet;

                    /**
                     * <p>Output format of log delivery. For details, see <a href="https://www.tencentcloud.com/document/product/1552/110448?from_cn_redirect=1">Custom log output format</a>. If not specified, the default format is used. The default format logic is as follows: <ul><li>When TaskType is custom_endpoint, the default format is an array of multiple JSON objects, each of which is a log;</li><li>When TaskType is s3 or aws_s3, the default format is JSON Lines;</li></ul>In particular, when TaskType is cls or log_analysis, the value of LogFormat.FormatType can only be json, and other parameters in LogFormat will be ignored. It is recommended not to pass LogFormat.</p>
                     */
                    LogFormat m_logFormat;
                    bool m_logFormatHasBeenSet;

                    /**
                     * <p>CLS configuration. This parameter is required when TaskType is cls.</p>
                     */
                    CLSTopic m_cLS;
                    bool m_cLSHasBeenSet;

                    /**
                     * <p>Configuration of the custom HTTP service. This parameter is required when TaskType is custom_endpoint.</p>
                     */
                    CustomEndpoint m_customEndpoint;
                    bool m_customEndpointHasBeenSet;

                    /**
                     * <p>Configuration of the S3-compatible object storage (compatible with the SigV4 authentication algorithm). This parameter is required when TaskType is s3.</p>
                     */
                    S3 m_s3;
                    bool m_s3HasBeenSet;

                    /**
                     * <p>Configuration of the AWS S3 object storage. IAM role authorization is used, eliminating the need for long-term keys. This applies only to AWS native S3. This parameter is required when TaskType is aws_s3.</p>
                     */
                    AWSS3 m_aWSS3;
                    bool m_aWSS3HasBeenSet;

                    /**
                     * <p>Configuration for delivering logs to the EdgeOne log store, which serves as the data source for <a href="https://www.tencentcloud.com/document/product/1552/124661?from_cn_redirect=1">EdgeOne log analysis</a>. This parameter is required when <code>TaskType</code> = <code>edgeone_logstore</code>.<br>The specified log store can be the log store of any site under the current account for which you have permissions. Cross-site log store delivery is allowed.<br>You can query the log stores you own through <code>DescribeLogStores</code>. Only log stores with the same <code>LogType</code> + <code>Area</code> as the current delivery task can be selected as the delivery target.<br>If no log store is available, create one through the <code>CreateLogStore</code> API first.</p>
                     */
                    LogStoreDeliveryInfo m_logStoreDeliveryInfo;
                    bool m_logStoreDeliveryInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_CREATEREALTIMELOGDELIVERYTASKREQUEST_H_
