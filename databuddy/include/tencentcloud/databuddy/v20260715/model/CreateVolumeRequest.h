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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEVOLUMEREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEVOLUMEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/KVPair.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateVolume request structure.
                */
                class CreateVolumeRequest : public AbstractModel
                {
                public:
                    CreateVolumeRequest();
                    ~CreateVolumeRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取catalog information
                     * @return CatalogName catalog information
                     * 
                     */
                    std::string GetCatalogName() const;

                    /**
                     * 设置catalog information
                     * @param _catalogName catalog information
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
                     * 获取schema information
                     * @return SchemaName schema information
                     * 
                     */
                    std::string GetSchemaName() const;

                    /**
                     * 设置schema information
                     * @param _schemaName schema information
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
                     * 获取Data volume name.
                     * @return VolumeName Data volume name.
                     * 
                     */
                    std::string GetVolumeName() const;

                    /**
                     * 设置Data volume name.
                     * @param _volumeName Data volume name.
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
                     * 获取Unique id of the workspace where the call is made.
                     * @return WorkspaceId Unique id of the workspace where the call is made.
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置Unique id of the workspace where the call is made.
                     * @param _workspaceId Unique id of the workspace where the call is made.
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
                     * 获取Description information
                     * @return Comment Description information
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置Description information
                     * @param _comment Description information
                     * 
                     */
                    void SetComment(const std::string& _comment);

                    /**
                     * 判断参数 Comment 是否已赋值
                     * @return Comment 是否已赋值
                     * 
                     */
                    bool CommentHasBeenSet() const;

                    /**
                     * 获取Extension parameter.
                     * @return Properties Extension parameter.
                     * 
                     */
                    std::vector<KVPair> GetProperties() const;

                    /**
                     * 设置Extension parameter.
                     * @param _properties Extension parameter.
                     * 
                     */
                    void SetProperties(const std::vector<KVPair>& _properties);

                    /**
                     * 判断参数 Properties 是否已赋值
                     * @return Properties 是否已赋值
                     * 
                     */
                    bool PropertiesHasBeenSet() const;

                    /**
                     * 获取Storage location.
                     * @return StorageLocation Storage location.
                     * 
                     */
                    std::string GetStorageLocation() const;

                    /**
                     * 设置Storage location.
                     * @param _storageLocation Storage location.
                     * 
                     */
                    void SetStorageLocation(const std::string& _storageLocation);

                    /**
                     * 判断参数 StorageLocation 是否已赋值
                     * @return StorageLocation 是否已赋值
                     * 
                     */
                    bool StorageLocationHasBeenSet() const;

                    /**
                     * 获取Data volume type.
                     * @return Type Data volume type.
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Data volume type.
                     * @param _type Data volume type.
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * catalog information
                     */
                    std::string m_catalogName;
                    bool m_catalogNameHasBeenSet;

                    /**
                     * schema information
                     */
                    std::string m_schemaName;
                    bool m_schemaNameHasBeenSet;

                    /**
                     * Data volume name.
                     */
                    std::string m_volumeName;
                    bool m_volumeNameHasBeenSet;

                    /**
                     * Unique id of the workspace where the call is made.
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * Description information
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * Extension parameter.
                     */
                    std::vector<KVPair> m_properties;
                    bool m_propertiesHasBeenSet;

                    /**
                     * Storage location.
                     */
                    std::string m_storageLocation;
                    bool m_storageLocationHasBeenSet;

                    /**
                     * Data volume type.
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEVOLUMEREQUEST_H_
