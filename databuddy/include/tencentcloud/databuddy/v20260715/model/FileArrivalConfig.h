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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FILEARRIVALCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FILEARRIVALCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * File arrival trigger information
                */
                class FileArrivalConfig : public AbstractModel
                {
                public:
                    FileArrivalConfig();
                    ~FileArrivalConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>COS bucket name where the matched file resides</p><p>Example: dlc-sh-store-139153****</p><p>Optional. If specified, it will be ignored.</p>
                     * @return CosBucket <p>COS bucket name where the matched file resides</p><p>Example: dlc-sh-store-139153****</p><p>Optional. If specified, it will be ignored.</p>
                     * 
                     */
                    std::string GetCosBucket() const;

                    /**
                     * 设置<p>COS bucket name where the matched file resides</p><p>Example: dlc-sh-store-139153****</p><p>Optional. If specified, it will be ignored.</p>
                     * @param _cosBucket <p>COS bucket name where the matched file resides</p><p>Example: dlc-sh-store-139153****</p><p>Optional. If specified, it will be ignored.</p>
                     * 
                     */
                    void SetCosBucket(const std::string& _cosBucket);

                    /**
                     * 判断参数 CosBucket 是否已赋值
                     * @return CosBucket 是否已赋值
                     * 
                     */
                    bool CosBucketHasBeenSet() const;

                    /**
                     * 获取<p>COS region where the matched file resides</p><p>Example: ap-shanghai</p><p>Optional. If specified, it will be ignored.</p>
                     * @return CosRegion <p>COS region where the matched file resides</p><p>Example: ap-shanghai</p><p>Optional. If specified, it will be ignored.</p>
                     * 
                     */
                    std::string GetCosRegion() const;

                    /**
                     * 设置<p>COS region where the matched file resides</p><p>Example: ap-shanghai</p><p>Optional. If specified, it will be ignored.</p>
                     * @param _cosRegion <p>COS region where the matched file resides</p><p>Example: ap-shanghai</p><p>Optional. If specified, it will be ignored.</p>
                     * 
                     */
                    void SetCosRegion(const std::string& _cosRegion);

                    /**
                     * 判断参数 CosRegion 是否已赋值
                     * @return CosRegion 是否已赋值
                     * 
                     */
                    bool CosRegionHasBeenSet() const;

                    /**
                     * 获取<p>File storage path</p><p>Example: cosn://dlc-sh-store-139153**** /test/</p>
                     * @return FileStoragePath <p>File storage path</p><p>Example: cosn://dlc-sh-store-139153**** /test/</p>
                     * 
                     */
                    std::string GetFileStoragePath() const;

                    /**
                     * 设置<p>File storage path</p><p>Example: cosn://dlc-sh-store-139153**** /test/</p>
                     * @param _fileStoragePath <p>File storage path</p><p>Example: cosn://dlc-sh-store-139153**** /test/</p>
                     * 
                     */
                    void SetFileStoragePath(const std::string& _fileStoragePath);

                    /**
                     * 判断参数 FileStoragePath 是否已赋值
                     * @return FileStoragePath 是否已赋值
                     * 
                     */
                    bool FileStoragePathHasBeenSet() const;

                    /**
                     * 获取<p>File name matching rule</p><p>Examples:</p><ul><li>Empty: all files in the current listening scope</li><li><code>*.csv: any file name ending with .csv</code></li><li><code>orders_*.csv: file names starting with orders_ and ending with .csv</code></li><li>orders.csv: exact match of orders.csv</li></ul>
                     * @return FileNamePattern <p>File name matching rule</p><p>Examples:</p><ul><li>Empty: all files in the current listening scope</li><li><code>*.csv: any file name ending with .csv</code></li><li><code>orders_*.csv: file names starting with orders_ and ending with .csv</code></li><li>orders.csv: exact match of orders.csv</li></ul>
                     * 
                     */
                    std::string GetFileNamePattern() const;

                    /**
                     * 设置<p>File name matching rule</p><p>Examples:</p><ul><li>Empty: all files in the current listening scope</li><li><code>*.csv: any file name ending with .csv</code></li><li><code>orders_*.csv: file names starting with orders_ and ending with .csv</code></li><li>orders.csv: exact match of orders.csv</li></ul>
                     * @param _fileNamePattern <p>File name matching rule</p><p>Examples:</p><ul><li>Empty: all files in the current listening scope</li><li><code>*.csv: any file name ending with .csv</code></li><li><code>orders_*.csv: file names starting with orders_ and ending with .csv</code></li><li>orders.csv: exact match of orders.csv</li></ul>
                     * 
                     */
                    void SetFileNamePattern(const std::string& _fileNamePattern);

                    /**
                     * 判断参数 FileNamePattern 是否已赋值
                     * @return FileNamePattern 是否已赋值
                     * 
                     */
                    bool FileNamePatternHasBeenSet() const;

                    /**
                     * 获取<p>Whether to include subdirectories</p><p>Default value: false</p><p>Whether to recursively match subdirectories. Default value: false</p>
                     * @return Recursive <p>Whether to include subdirectories</p><p>Default value: false</p><p>Whether to recursively match subdirectories. Default value: false</p>
                     * 
                     */
                    bool GetRecursive() const;

                    /**
                     * 设置<p>Whether to include subdirectories</p><p>Default value: false</p><p>Whether to recursively match subdirectories. Default value: false</p>
                     * @param _recursive <p>Whether to include subdirectories</p><p>Default value: false</p><p>Whether to recursively match subdirectories. Default value: false</p>
                     * 
                     */
                    void SetRecursive(const bool& _recursive);

                    /**
                     * 判断参数 Recursive 是否已赋值
                     * @return Recursive 是否已赋值
                     * 
                     */
                    bool RecursiveHasBeenSet() const;

                    /**
                     * 获取<p>Minimum trigger interval</p><p>Parameter format: number</p><p>Default value: 300</p><p>Unit: second. Default value: 300 seconds (5 minutes). Valid range: 60–86400 seconds (1–1440 minutes). Minimum interval between two triggers. Files that arrive within this interval will not trigger a run until the interval ends.</p>
                     * @return MinTriggerIntervalTime <p>Minimum trigger interval</p><p>Parameter format: number</p><p>Default value: 300</p><p>Unit: second. Default value: 300 seconds (5 minutes). Valid range: 60–86400 seconds (1–1440 minutes). Minimum interval between two triggers. Files that arrive within this interval will not trigger a run until the interval ends.</p>
                     * 
                     */
                    std::string GetMinTriggerIntervalTime() const;

                    /**
                     * 设置<p>Minimum trigger interval</p><p>Parameter format: number</p><p>Default value: 300</p><p>Unit: second. Default value: 300 seconds (5 minutes). Valid range: 60–86400 seconds (1–1440 minutes). Minimum interval between two triggers. Files that arrive within this interval will not trigger a run until the interval ends.</p>
                     * @param _minTriggerIntervalTime <p>Minimum trigger interval</p><p>Parameter format: number</p><p>Default value: 300</p><p>Unit: second. Default value: 300 seconds (5 minutes). Valid range: 60–86400 seconds (1–1440 minutes). Minimum interval between two triggers. Files that arrive within this interval will not trigger a run until the interval ends.</p>
                     * 
                     */
                    void SetMinTriggerIntervalTime(const std::string& _minTriggerIntervalTime);

                    /**
                     * 判断参数 MinTriggerIntervalTime 是否已赋值
                     * @return MinTriggerIntervalTime 是否已赋值
                     * 
                     */
                    bool MinTriggerIntervalTimeHasBeenSet() const;

                    /**
                     * 获取<p>Batch waiting time</p><p>Parameter format: number</p><p>Default value: 120</p><p>Unit: second. Default value: 120 seconds (2 minutes). Valid range: 60–3600 seconds (1–60 minutes). The run is triggered after this period of time following file arrival. If a new file arrives during the waiting period, the timer restarts.</p>
                     * @return BatchWaitTime <p>Batch waiting time</p><p>Parameter format: number</p><p>Default value: 120</p><p>Unit: second. Default value: 120 seconds (2 minutes). Valid range: 60–3600 seconds (1–60 minutes). The run is triggered after this period of time following file arrival. If a new file arrives during the waiting period, the timer restarts.</p>
                     * 
                     */
                    std::string GetBatchWaitTime() const;

                    /**
                     * 设置<p>Batch waiting time</p><p>Parameter format: number</p><p>Default value: 120</p><p>Unit: second. Default value: 120 seconds (2 minutes). Valid range: 60–3600 seconds (1–60 minutes). The run is triggered after this period of time following file arrival. If a new file arrives during the waiting period, the timer restarts.</p>
                     * @param _batchWaitTime <p>Batch waiting time</p><p>Parameter format: number</p><p>Default value: 120</p><p>Unit: second. Default value: 120 seconds (2 minutes). Valid range: 60–3600 seconds (1–60 minutes). The run is triggered after this period of time following file arrival. If a new file arrives during the waiting period, the timer restarts.</p>
                     * 
                     */
                    void SetBatchWaitTime(const std::string& _batchWaitTime);

                    /**
                     * 判断参数 BatchWaitTime 是否已赋值
                     * @return BatchWaitTime 是否已赋值
                     * 
                     */
                    bool BatchWaitTimeHasBeenSet() const;

                private:

                    /**
                     * <p>COS bucket name where the matched file resides</p><p>Example: dlc-sh-store-139153****</p><p>Optional. If specified, it will be ignored.</p>
                     */
                    std::string m_cosBucket;
                    bool m_cosBucketHasBeenSet;

                    /**
                     * <p>COS region where the matched file resides</p><p>Example: ap-shanghai</p><p>Optional. If specified, it will be ignored.</p>
                     */
                    std::string m_cosRegion;
                    bool m_cosRegionHasBeenSet;

                    /**
                     * <p>File storage path</p><p>Example: cosn://dlc-sh-store-139153**** /test/</p>
                     */
                    std::string m_fileStoragePath;
                    bool m_fileStoragePathHasBeenSet;

                    /**
                     * <p>File name matching rule</p><p>Examples:</p><ul><li>Empty: all files in the current listening scope</li><li><code>*.csv: any file name ending with .csv</code></li><li><code>orders_*.csv: file names starting with orders_ and ending with .csv</code></li><li>orders.csv: exact match of orders.csv</li></ul>
                     */
                    std::string m_fileNamePattern;
                    bool m_fileNamePatternHasBeenSet;

                    /**
                     * <p>Whether to include subdirectories</p><p>Default value: false</p><p>Whether to recursively match subdirectories. Default value: false</p>
                     */
                    bool m_recursive;
                    bool m_recursiveHasBeenSet;

                    /**
                     * <p>Minimum trigger interval</p><p>Parameter format: number</p><p>Default value: 300</p><p>Unit: second. Default value: 300 seconds (5 minutes). Valid range: 60–86400 seconds (1–1440 minutes). Minimum interval between two triggers. Files that arrive within this interval will not trigger a run until the interval ends.</p>
                     */
                    std::string m_minTriggerIntervalTime;
                    bool m_minTriggerIntervalTimeHasBeenSet;

                    /**
                     * <p>Batch waiting time</p><p>Parameter format: number</p><p>Default value: 120</p><p>Unit: second. Default value: 120 seconds (2 minutes). Valid range: 60–3600 seconds (1–60 minutes). The run is triggered after this period of time following file arrival. If a new file arrives during the waiting period, the timer restarts.</p>
                     */
                    std::string m_batchWaitTime;
                    bool m_batchWaitTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_FILEARRIVALCONFIG_H_
