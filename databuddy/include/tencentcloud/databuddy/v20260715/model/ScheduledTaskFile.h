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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_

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
                * Files referenced in scheduled task prompts
                */
                class ScheduledTaskFile : public AbstractModel
                {
                public:
                    ScheduledTaskFile();
                    ~ScheduledTaskFile() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>File identifier, consistent with the FileId in the placeholder [file:FileId/Name] in the Prompt; Only [A-Za-z0-9._-] is supported</p>
                     * @return FileId <p>File identifier, consistent with the FileId in the placeholder [file:FileId/Name] in the Prompt; Only [A-Za-z0-9._-] is supported</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>File identifier, consistent with the FileId in the placeholder [file:FileId/Name] in the Prompt; Only [A-Za-z0-9._-] is supported</p>
                     * @param _fileId <p>File identifier, consistent with the FileId in the placeholder [file:FileId/Name] in the Prompt; Only [A-Za-z0-9._-] is supported</p>
                     * 
                     */
                    void SetFileId(const std::string& _fileId);

                    /**
                     * 判断参数 FileId 是否已赋值
                     * @return FileId 是否已赋值
                     * 
                     */
                    bool FileIdHasBeenSet() const;

                    /**
                     * 获取<p>File name, consistent with the Name in the placeholder [file:FileId/Name] in the Prompt</p>
                     * @return Name <p>File name, consistent with the Name in the placeholder [file:FileId/Name] in the Prompt</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>File name, consistent with the Name in the placeholder [file:FileId/Name] in the Prompt</p>
                     * @param _name <p>File name, consistent with the Name in the placeholder [file:FileId/Name] in the Prompt</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Downloadable COS URL (signature allowed), used only for one-time writing to the sandbox</p>
                     * @return CosUrl <p>Downloadable COS URL (signature allowed), used only for one-time writing to the sandbox</p>
                     * 
                     */
                    std::string GetCosUrl() const;

                    /**
                     * 设置<p>Downloadable COS URL (signature allowed), used only for one-time writing to the sandbox</p>
                     * @param _cosUrl <p>Downloadable COS URL (signature allowed), used only for one-time writing to the sandbox</p>
                     * 
                     */
                    void SetCosUrl(const std::string& _cosUrl);

                    /**
                     * 判断参数 CosUrl 是否已赋值
                     * @return CosUrl 是否已赋值
                     * 
                     */
                    bool CosUrlHasBeenSet() const;

                private:

                    /**
                     * <p>File identifier, consistent with the FileId in the placeholder [file:FileId/Name] in the Prompt; Only [A-Za-z0-9._-] is supported</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                    /**
                     * <p>File name, consistent with the Name in the placeholder [file:FileId/Name] in the Prompt</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Downloadable COS URL (signature allowed), used only for one-time writing to the sandbox</p>
                     */
                    std::string m_cosUrl;
                    bool m_cosUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_
