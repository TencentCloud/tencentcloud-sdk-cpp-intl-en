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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MIDDLEWARESCRIPT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MIDDLEWARESCRIPT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * Platform middleware
                */
                class MiddlewareScript : public AbstractModel
                {
                public:
                    MiddlewareScript();
                    ~MiddlewareScript() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return ZoneId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _zoneId <p>Workspace ID.</p>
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
                     * 获取<p>Middleware file name.</p>
                     * @return FileName <p>Middleware file name.</p>
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置<p>Middleware file name.</p>
                     * @param _fileName <p>Middleware file name.</p>
                     * 
                     */
                    void SetFileName(const std::string& _fileName);

                    /**
                     * 判断参数 FileName 是否已赋值
                     * @return FileName 是否已赋值
                     * 
                     */
                    bool FileNameHasBeenSet() const;

                    /**
                     * 获取<p>Middleware file size.</p>
                     * @return FileSize <p>Middleware file size.</p>
                     * 
                     */
                    uint64_t GetFileSize() const;

                    /**
                     * 设置<p>Middleware file size.</p>
                     * @param _fileSize <p>Middleware file size.</p>
                     * 
                     */
                    void SetFileSize(const uint64_t& _fileSize);

                    /**
                     * 判断参数 FileSize 是否已赋值
                     * @return FileSize 是否已赋值
                     * 
                     */
                    bool FileSizeHasBeenSet() const;

                    /**
                     * 获取<p>Last upload time.</p>
                     * @return ModifiedOn <p>Last upload time.</p>
                     * 
                     */
                    std::string GetModifiedOn() const;

                    /**
                     * 设置<p>Last upload time.</p>
                     * @param _modifiedOn <p>Last upload time.</p>
                     * 
                     */
                    void SetModifiedOn(const std::string& _modifiedOn);

                    /**
                     * 判断参数 ModifiedOn 是否已赋值
                     * @return ModifiedOn 是否已赋值
                     * 
                     */
                    bool ModifiedOnHasBeenSet() const;

                    /**
                     * 获取<p>Middleware activation status.</p>
                     * @return Published <p>Middleware activation status.</p>
                     * 
                     */
                    bool GetPublished() const;

                    /**
                     * 设置<p>Middleware activation status.</p>
                     * @param _published <p>Middleware activation status.</p>
                     * 
                     */
                    void SetPublished(const bool& _published);

                    /**
                     * 判断参数 Published 是否已赋值
                     * @return Published 是否已赋值
                     * 
                     */
                    bool PublishedHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Middleware file name.</p>
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                    /**
                     * <p>Middleware file size.</p>
                     */
                    uint64_t m_fileSize;
                    bool m_fileSizeHasBeenSet;

                    /**
                     * <p>Last upload time.</p>
                     */
                    std::string m_modifiedOn;
                    bool m_modifiedOnHasBeenSet;

                    /**
                     * <p>Middleware activation status.</p>
                     */
                    bool m_published;
                    bool m_publishedHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MIDDLEWARESCRIPT_H_
