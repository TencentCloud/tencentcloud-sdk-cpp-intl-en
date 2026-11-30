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

#ifndef TENCENTCLOUD_SSM_V20190923_MODEL_VERSIONINFO_H_
#define TENCENTCLOUD_SSM_V20190923_MODEL_VERSIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * List of secret version numbers
                */
                class VersionInfo : public AbstractModel
                {
                public:
                    VersionInfo();
                    ~VersionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Version number</p>
                     * @return VersionId <p>Version number</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Version number</p>
                     * @param _versionId <p>Version number</p>
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取<p>Creation time, unix timestamp.</p>
                     * @return CreateTime <p>Creation time, unix timestamp.</p>
                     * 
                     */
                    uint64_t GetCreateTime() const;

                    /**
                     * 设置<p>Creation time, unix timestamp.</p>
                     * @param _createTime <p>Creation time, unix timestamp.</p>
                     * 
                     */
                    void SetCreateTime(const uint64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>List of public version tags held by this version, used to view tag targets.</p><p>Custom, cloud product, and Redis/MongoDB secrets return this field in the version list, containing only Stage_Current. An empty array [] is returned when there are no tags.</p>
                     * @return VersionStages <p>List of public version tags held by this version, used to view tag targets.</p><p>Custom, cloud product, and Redis/MongoDB secrets return this field in the version list, containing only Stage_Current. An empty array [] is returned when there are no tags.</p>
                     * 
                     */
                    std::vector<std::string> GetVersionStages() const;

                    /**
                     * 设置<p>List of public version tags held by this version, used to view tag targets.</p><p>Custom, cloud product, and Redis/MongoDB secrets return this field in the version list, containing only Stage_Current. An empty array [] is returned when there are no tags.</p>
                     * @param _versionStages <p>List of public version tags held by this version, used to view tag targets.</p><p>Custom, cloud product, and Redis/MongoDB secrets return this field in the version list, containing only Stage_Current. An empty array [] is returned when there are no tags.</p>
                     * 
                     */
                    void SetVersionStages(const std::vector<std::string>& _versionStages);

                    /**
                     * 判断参数 VersionStages 是否已赋值
                     * @return VersionStages 是否已赋值
                     * 
                     */
                    bool VersionStagesHasBeenSet() const;

                private:

                    /**
                     * <p>Version number</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>Creation time, unix timestamp.</p>
                     */
                    uint64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>List of public version tags held by this version, used to view tag targets.</p><p>Custom, cloud product, and Redis/MongoDB secrets return this field in the version list, containing only Stage_Current. An empty array [] is returned when there are no tags.</p>
                     */
                    std::vector<std::string> m_versionStages;
                    bool m_versionStagesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SSM_V20190923_MODEL_VERSIONINFO_H_
