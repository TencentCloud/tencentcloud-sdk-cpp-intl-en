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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_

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
                * Asset identifier (a common structure used to identify an asset)
                */
                class AssetItem : public AbstractModel
                {
                public:
                    AssetItem();
                    ~AssetItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Asset type (required, case-insensitive, and the server automatically converts it to uppercase). Source: Items[].AssetType returned by SearchAsset</p><p>Valid values:</p><ul><li>CATALOG: catalog</li><li>SCHEMA: schema</li><li>VOLUME: volume</li><li>TABLE: table</li><li>VIEW: view</li><li>FUNCTION: function</li><li>MODEL: model</li><li>MODEL_VERSION: model version</li><li>NOTEBOOK_FILE: notebook</li><li>DASHBOARD: dashboard</li><li>CHAT_BI: ChatBI space</li><li>FILE: file</li><li>FOLDER: folder</li><li>GIT_FOLDER: Git folder</li><li>SQL_FILE: SQL file</li><li>WORKFLOW: workflow</li><li>SCIENCE_EXPERIENCE: experiment</li><li>SCIENCE_ML_SERVER: model service</li><li>JOB: offline data ingestion task</li><li>STREAM_TASK: real-time data ingestion task</li><li>AGENT: agent</li><li>METRIC: metric</li><li>SEMANTIC_MODEL: semantic model</li></ul>
                     * @return AssetType <p>Asset type (required, case-insensitive, and the server automatically converts it to uppercase). Source: Items[].AssetType returned by SearchAsset</p><p>Valid values:</p><ul><li>CATALOG: catalog</li><li>SCHEMA: schema</li><li>VOLUME: volume</li><li>TABLE: table</li><li>VIEW: view</li><li>FUNCTION: function</li><li>MODEL: model</li><li>MODEL_VERSION: model version</li><li>NOTEBOOK_FILE: notebook</li><li>DASHBOARD: dashboard</li><li>CHAT_BI: ChatBI space</li><li>FILE: file</li><li>FOLDER: folder</li><li>GIT_FOLDER: Git folder</li><li>SQL_FILE: SQL file</li><li>WORKFLOW: workflow</li><li>SCIENCE_EXPERIENCE: experiment</li><li>SCIENCE_ML_SERVER: model service</li><li>JOB: offline data ingestion task</li><li>STREAM_TASK: real-time data ingestion task</li><li>AGENT: agent</li><li>METRIC: metric</li><li>SEMANTIC_MODEL: semantic model</li></ul>
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置<p>Asset type (required, case-insensitive, and the server automatically converts it to uppercase). Source: Items[].AssetType returned by SearchAsset</p><p>Valid values:</p><ul><li>CATALOG: catalog</li><li>SCHEMA: schema</li><li>VOLUME: volume</li><li>TABLE: table</li><li>VIEW: view</li><li>FUNCTION: function</li><li>MODEL: model</li><li>MODEL_VERSION: model version</li><li>NOTEBOOK_FILE: notebook</li><li>DASHBOARD: dashboard</li><li>CHAT_BI: ChatBI space</li><li>FILE: file</li><li>FOLDER: folder</li><li>GIT_FOLDER: Git folder</li><li>SQL_FILE: SQL file</li><li>WORKFLOW: workflow</li><li>SCIENCE_EXPERIENCE: experiment</li><li>SCIENCE_ML_SERVER: model service</li><li>JOB: offline data ingestion task</li><li>STREAM_TASK: real-time data ingestion task</li><li>AGENT: agent</li><li>METRIC: metric</li><li>SEMANTIC_MODEL: semantic model</li></ul>
                     * @param _assetType <p>Asset type (required, case-insensitive, and the server automatically converts it to uppercase). Source: Items[].AssetType returned by SearchAsset</p><p>Valid values:</p><ul><li>CATALOG: catalog</li><li>SCHEMA: schema</li><li>VOLUME: volume</li><li>TABLE: table</li><li>VIEW: view</li><li>FUNCTION: function</li><li>MODEL: model</li><li>MODEL_VERSION: model version</li><li>NOTEBOOK_FILE: notebook</li><li>DASHBOARD: dashboard</li><li>CHAT_BI: ChatBI space</li><li>FILE: file</li><li>FOLDER: folder</li><li>GIT_FOLDER: Git folder</li><li>SQL_FILE: SQL file</li><li>WORKFLOW: workflow</li><li>SCIENCE_EXPERIENCE: experiment</li><li>SCIENCE_ML_SERVER: model service</li><li>JOB: offline data ingestion task</li><li>STREAM_TASK: real-time data ingestion task</li><li>AGENT: agent</li><li>METRIC: metric</li><li>SEMANTIC_MODEL: semantic model</li></ul>
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取Global asset ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * @return AssetGuid Global asset ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置Global asset ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * @param _assetGuid Global asset ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                private:

                    /**
                     * <p>Asset type (required, case-insensitive, and the server automatically converts it to uppercase). Source: Items[].AssetType returned by SearchAsset</p><p>Valid values:</p><ul><li>CATALOG: catalog</li><li>SCHEMA: schema</li><li>VOLUME: volume</li><li>TABLE: table</li><li>VIEW: view</li><li>FUNCTION: function</li><li>MODEL: model</li><li>MODEL_VERSION: model version</li><li>NOTEBOOK_FILE: notebook</li><li>DASHBOARD: dashboard</li><li>CHAT_BI: ChatBI space</li><li>FILE: file</li><li>FOLDER: folder</li><li>GIT_FOLDER: Git folder</li><li>SQL_FILE: SQL file</li><li>WORKFLOW: workflow</li><li>SCIENCE_EXPERIENCE: experiment</li><li>SCIENCE_ML_SERVER: model service</li><li>JOB: offline data ingestion task</li><li>STREAM_TASK: real-time data ingestion task</li><li>AGENT: agent</li><li>METRIC: metric</li><li>SEMANTIC_MODEL: semantic model</li></ul>
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * Global asset ID (required). Source: Items[].AssetGuid returned by SearchAsset.
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_
