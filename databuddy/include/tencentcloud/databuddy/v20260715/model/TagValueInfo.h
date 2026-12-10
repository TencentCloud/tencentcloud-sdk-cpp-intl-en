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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEINFO_H_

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
                * Tag value information
                */
                class TagValueInfo : public AbstractModel
                {
                public:
                    TagValueInfo();
                    ~TagValueInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Tag value ID. Required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags). It can be obtained from the TagValues[].TagValueId output parameter of the ListTags API, or after creating tag values through CreateTagValues. It is not required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is returned in query API outputs. If the ID does not exist or has been deleted, the API reports an error: TagValueNotExist.</p>
                     * @return TagValueId <p>Tag value ID. Required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags). It can be obtained from the TagValues[].TagValueId output parameter of the ListTags API, or after creating tag values through CreateTagValues. It is not required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is returned in query API outputs. If the ID does not exist or has been deleted, the API reports an error: TagValueNotExist.</p>
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置<p>Tag value ID. Required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags). It can be obtained from the TagValues[].TagValueId output parameter of the ListTags API, or after creating tag values through CreateTagValues. It is not required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is returned in query API outputs. If the ID does not exist or has been deleted, the API reports an error: TagValueNotExist.</p>
                     * @param _tagValueId <p>Tag value ID. Required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags). It can be obtained from the TagValues[].TagValueId output parameter of the ListTags API, or after creating tag values through CreateTagValues. It is not required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is returned in query API outputs. If the ID does not exist or has been deleted, the API reports an error: TagValueNotExist.</p>
                     * 
                     */
                    void SetTagValueId(const std::string& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取<p>Tag value content. Required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is not required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags) and is ignored by the server. It is returned in query API outputs.</p>
                     * @return TagValue <p>Tag value content. Required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is not required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags) and is ignored by the server. It is returned in query API outputs.</p>
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置<p>Tag value content. Required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is not required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags) and is ignored by the server. It is returned in query API outputs.</p>
                     * @param _tagValue <p>Tag value content. Required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is not required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags) and is ignored by the server. It is returned in query API outputs.</p>
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取<p>Tag source. Valid values: 0=unspecified, 1=directly bound to user, 2=inherited from user group, 3=both. This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * @return Source <p>Tag source. Valid values: 0=unspecified, 1=directly bound to user, 2=inherited from user group, 3=both. This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * 
                     */
                    int64_t GetSource() const;

                    /**
                     * 设置<p>Tag source. Valid values: 0=unspecified, 1=directly bound to user, 2=inherited from user group, 3=both. This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * @param _source <p>Tag source. Valid values: 0=unspecified, 1=directly bound to user, 2=inherited from user group, 3=both. This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * 
                     */
                    void SetSource(const int64_t& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>List of user group names from which the tag is inherited (empty when Source=1, indicating the tag is directly bound to the user). This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * @return GroupNames <p>List of user group names from which the tag is inherited (empty when Source=1, indicating the tag is directly bound to the user). This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * 
                     */
                    std::vector<std::string> GetGroupNames() const;

                    /**
                     * 设置<p>List of user group names from which the tag is inherited (empty when Source=1, indicating the tag is directly bound to the user). This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * @param _groupNames <p>List of user group names from which the tag is inherited (empty when Source=1, indicating the tag is directly bound to the user). This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     * 
                     */
                    void SetGroupNames(const std::vector<std::string>& _groupNames);

                    /**
                     * 判断参数 GroupNames 是否已赋值
                     * @return GroupNames 是否已赋值
                     * 
                     */
                    bool GroupNamesHasBeenSet() const;

                private:

                    /**
                     * <p>Tag value ID. Required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags). It can be obtained from the TagValues[].TagValueId output parameter of the ListTags API, or after creating tag values through CreateTagValues. It is not required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is returned in query API outputs. If the ID does not exist or has been deleted, the API reports an error: TagValueNotExist.</p>
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * <p>Tag value content. Required in name-mode APIs (AttachWorkspaceUserTags / DetachWorkspaceUserTags). It is not required in ID-mode write APIs (UpdateWorkspaceUsersTags / UpdateWorkspaceGroupsTags) and is ignored by the server. It is returned in query API outputs.</p>
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * <p>Tag source. Valid values: 0=unspecified, 1=directly bound to user, 2=inherited from user group, 3=both. This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     */
                    int64_t m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>List of user group names from which the tag is inherited (empty when Source=1, indicating the tag is directly bound to the user). This parameter is returned only in query API outputs. It is not required in any write APIs and is ignored by the server.</p>
                     */
                    std::vector<std::string> m_groupNames;
                    bool m_groupNamesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEINFO_H_
