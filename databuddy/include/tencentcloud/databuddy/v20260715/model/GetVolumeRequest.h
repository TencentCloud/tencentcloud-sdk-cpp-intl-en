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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETVOLUMEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETVOLUMEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/FetchOption.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * GetVolume request structure.
                */
                class GetVolumeRequest : public AbstractModel
                {
                public:
                    GetVolumeRequest();
                    ~GetVolumeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Catalog name</p>
                     * @return CatalogName <p>Catalog name</p>
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置<p>Catalog name</p>
                     * @param _catalogName <p>Catalog name</p>
                     * 
                     */
                    void SetCatalogName(const std::string& _catalogName);

                    /**
                     * 判断参数 CatalogName 是否已赋值
                     * @return CatalogName 是否已赋值
                     * 
                     */
                    bool CatalogNameHasBeenSet() const;

                    /**
                     * 获取<p>schema name</p>
                     * @return SchemaName <p>schema name</p>
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置<p>schema name</p>
                     * @param _schemaName <p>schema name</p>
                     * 
                     */
                    void SetSchemaName(const std::string& _schemaName);

                    /**
                     * 判断参数 SchemaName 是否已赋值
                     * @return SchemaName 是否已赋值
                     * 
                     */
                    bool SchemaNameHasBeenSet() const;

                    /**
                     * 获取<p>Volume name</p>
                     * @return VolumeName <p>Volume name</p>
                     * 
                     */
                    std::string GetVolumeName() const;

                    /**
                     * 设置<p>Volume name</p>
                     * @param _volumeName <p>Volume name</p>
                     * 
                     */
                    void SetVolumeName(const std::string& _volumeName);

                    /**
                     * 判断参数 VolumeName 是否已赋值
                     * @return VolumeName 是否已赋值
                     * 
                     */
                    bool VolumeNameHasBeenSet() const;

                    /**
                     * 获取<p>Unique id of the workspace where the API is called</p>
                     * @return WorkspaceId <p>Unique id of the workspace where the API is called</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Unique id of the workspace where the API is called</p>
                     * @param _workspaceId <p>Unique id of the workspace where the API is called</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission</p>
                     * @return FetchOption <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission</p>
                     * 
                     */
                    FetchOption GetFetchOption() const;

                    /**
                     * 设置<p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission</p>
                     * @param _fetchOption <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission</p>
                     * 
                     */
                    void SetFetchOption(const FetchOption& _fetchOption);

                    /**
                     * 判断参数 FetchOption 是否已赋值
                     * @return FetchOption 是否已赋值
                     * 
                     */
                    bool FetchOptionHasBeenSet() const;

                private:

                    /**
                     * <p>Catalog name</p>
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * <p>schema name</p>
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * <p>Volume name</p>
                     */
                    std::string m_volumeName;
                    bool m_volumeNameHasBeenSet;

                    /**
                     * <p>Unique id of the workspace where the API is called</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Data retrieval option. Optional. Controls whether to return permission information and filter by permission</p>
                     */
                    FetchOption m_fetchOption;
                    bool m_fetchOptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETVOLUMEREQUEST_H_
