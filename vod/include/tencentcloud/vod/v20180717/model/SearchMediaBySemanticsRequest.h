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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_SEARCHMEDIABYSEMANTICSREQUEST_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_SEARCHMEDIABYSEMANTICSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * SearchMediaBySemantics request structure.
                */
                class SearchMediaBySemanticsRequest : public AbstractModel
                {
                public:
                    SearchMediaBySemanticsRequest();
                    ~SearchMediaBySemanticsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. Customers who activate VOD on or after December 25, 2023 must set this field to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * @return SubAppId <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. Customers who activate VOD on or after December 25, 2023 must set this field to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. Customers who activate VOD on or after December 25, 2023 must set this field to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * @param _subAppId <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. Customers who activate VOD on or after December 25, 2023 must set this field to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     * 
                     */
                    void SetSubAppId(const uint64_t& _subAppId);

                    /**
                     * 判断参数 SubAppId 是否已赋值
                     * @return SubAppId 是否已赋值
                     * 
                     */
                    bool SubAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Content to search for</p>
                     * @return Text <p>Content to search for</p>
                     * 
                     */
                    std::string GetText() const;

                    /**
                     * 设置<p>Content to search for</p>
                     * @param _text <p>Content to search for</p>
                     * 
                     */
                    void SetText(const std::string& _text);

                    /**
                     * 判断参数 Text 是否已赋值
                     * @return Text 是否已赋值
                     * 
                     */
                    bool TextHasBeenSet() const;

                    /**
                     * 获取<p>Image FileId to search for.</p><p>Input restriction: The media asset must be of the <strong>image</strong> type, and this parameter, <code>Text</code>, and <code>Url</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * @return FileId <p>Image FileId to search for.</p><p>Input restriction: The media asset must be of the <strong>image</strong> type, and this parameter, <code>Text</code>, and <code>Url</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>Image FileId to search for.</p><p>Input restriction: The media asset must be of the <strong>image</strong> type, and this parameter, <code>Text</code>, and <code>Url</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * @param _fileId <p>Image FileId to search for.</p><p>Input restriction: The media asset must be of the <strong>image</strong> type, and this parameter, <code>Text</code>, and <code>Url</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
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
                     * 获取<p>Image Url to search for.</p><p>Input restriction: The Url must point to an <strong>image</strong>, and this parameter, <code>Text</code>, and <code>FileId</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * @return Url <p>Image Url to search for.</p><p>Input restriction: The Url must point to an <strong>image</strong>, and this parameter, <code>Text</code>, and <code>FileId</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * 
                     */
                    std::string GetUrl() const;

                    /**
                     * 设置<p>Image Url to search for.</p><p>Input restriction: The Url must point to an <strong>image</strong>, and this parameter, <code>Text</code>, and <code>FileId</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * @param _url <p>Image Url to search for.</p><p>Input restriction: The Url must point to an <strong>image</strong>, and this parameter, <code>Text</code>, and <code>FileId</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     * 
                     */
                    void SetUrl(const std::string& _url);

                    /**
                     * 判断参数 Url 是否已赋值
                     * @return Url 是否已赋值
                     * 
                     */
                    bool UrlHasBeenSet() const;

                    /**
                     * 获取<p>Knowledge base ID. If this parameter is left empty, the default knowledge base is used.</p>
                     * @return KnowledgeBaseId <p>Knowledge base ID. If this parameter is left empty, the default knowledge base is used.</p>
                     * 
                     */
                    std::string GetKnowledgeBaseId() const;

                    /**
                     * 设置<p>Knowledge base ID. If this parameter is left empty, the default knowledge base is used.</p>
                     * @param _knowledgeBaseId <p>Knowledge base ID. If this parameter is left empty, the default knowledge base is used.</p>
                     * 
                     */
                    void SetKnowledgeBaseId(const std::string& _knowledgeBaseId);

                    /**
                     * 判断参数 KnowledgeBaseId 是否已赋值
                     * @return KnowledgeBaseId 是否已赋值
                     * 
                     */
                    bool KnowledgeBaseIdHasBeenSet() const;

                    /**
                     * 获取<p>Number of records to return. Default value: 20.</p><p>Value range: [1, 100]</p>
                     * @return Limit <p>Number of records to return. Default value: 20.</p><p>Value range: [1, 100]</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>Number of records to return. Default value: 20.</p><p>Value range: [1, 100]</p>
                     * @param _limit <p>Number of records to return. Default value: 20.</p><p>Value range: [1, 100]</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>File type. Match any element in the set: <li>Video: video file</li> <li>Audio: audio file</li> <li>Image: image file</li></p>
                     * @return Categories <p>File type. Match any element in the set: <li>Video: video file</li> <li>Audio: audio file</li> <li>Image: image file</li></p>
                     * 
                     */
                    std::vector<std::string> GetCategories() const;

                    /**
                     * 设置<p>File type. Match any element in the set: <li>Video: video file</li> <li>Audio: audio file</li> <li>Image: image file</li></p>
                     * @param _categories <p>File type. Match any element in the set: <li>Video: video file</li> <li>Audio: audio file</li> <li>Image: image file</li></p>
                     * 
                     */
                    void SetCategories(const std::vector<std::string>& _categories);

                    /**
                     * 判断参数 Categories 是否已赋值
                     * @return Categories 是否已赋值
                     * 
                     */
                    bool CategoriesHasBeenSet() const;

                    /**
                     * 获取<p>Set of category IDs. Match the categories with the specified IDs and all their subcategories.</p><li>Array length limit: 10.</li>
                     * @return ClassIds <p>Set of category IDs. Match the categories with the specified IDs and all their subcategories.</p><li>Array length limit: 10.</li>
                     * 
                     */
                    std::vector<int64_t> GetClassIds() const;

                    /**
                     * 设置<p>Set of category IDs. Match the categories with the specified IDs and all their subcategories.</p><li>Array length limit: 10.</li>
                     * @param _classIds <p>Set of category IDs. Match the categories with the specified IDs and all their subcategories.</p><li>Array length limit: 10.</li>
                     * 
                     */
                    void SetClassIds(const std::vector<int64_t>& _classIds);

                    /**
                     * 判断参数 ClassIds 是否已赋值
                     * @return ClassIds 是否已赋值
                     * 
                     */
                    bool ClassIdsHasBeenSet() const;

                    /**
                     * 获取<p>Set of tags. Match any element in the set.</p><p>Input restriction: Length limit of a single tag: 32 characters. Array length limit: 16.</p>
                     * @return Tags <p>Set of tags. Match any element in the set.</p><p>Input restriction: Length limit of a single tag: 32 characters. Array length limit: 16.</p>
                     * 
                     */
                    std::vector<std::string> GetTags() const;

                    /**
                     * 设置<p>Set of tags. Match any element in the set.</p><p>Input restriction: Length limit of a single tag: 32 characters. Array length limit: 16.</p>
                     * @param _tags <p>Set of tags. Match any element in the set.</p><p>Input restriction: Length limit of a single tag: 32 characters. Array length limit: 16.</p>
                     * 
                     */
                    void SetTags(const std::vector<std::string>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Set of persons. Match segments where all the specified persons appear.</p><p>Input restriction: Array length limit: 16</p>
                     * @return Persons <p>Set of persons. Match segments where all the specified persons appear.</p><p>Input restriction: Array length limit: 16</p>
                     * 
                     */
                    std::vector<std::string> GetPersons() const;

                    /**
                     * 设置<p>Set of persons. Match segments where all the specified persons appear.</p><p>Input restriction: Array length limit: 16</p>
                     * @param _persons <p>Set of persons. Match segments where all the specified persons appear.</p><p>Input restriction: Array length limit: 16</p>
                     * 
                     */
                    void SetPersons(const std::vector<std::string>& _persons);

                    /**
                     * 判断参数 Persons 是否已赋值
                     * @return Persons 是否已赋值
                     * 
                     */
                    bool PersonsHasBeenSet() const;

                    /**
                     * 获取<p>Type of task to search for. Valid values:</p><ul><li>AiAnalysis.DescriptionTask </li><li>SmartSubtitle.AsrFullTextTask</li></ul>
                     * @return TaskTypes <p>Type of task to search for. Valid values:</p><ul><li>AiAnalysis.DescriptionTask </li><li>SmartSubtitle.AsrFullTextTask</li></ul>
                     * 
                     */
                    std::vector<std::string> GetTaskTypes() const;

                    /**
                     * 设置<p>Type of task to search for. Valid values:</p><ul><li>AiAnalysis.DescriptionTask </li><li>SmartSubtitle.AsrFullTextTask</li></ul>
                     * @param _taskTypes <p>Type of task to search for. Valid values:</p><ul><li>AiAnalysis.DescriptionTask </li><li>SmartSubtitle.AsrFullTextTask</li></ul>
                     * 
                     */
                    void SetTaskTypes(const std::vector<std::string>& _taskTypes);

                    /**
                     * 判断参数 TaskTypes 是否已赋值
                     * @return TaskTypes 是否已赋值
                     * 
                     */
                    bool TaskTypesHasBeenSet() const;

                private:

                    /**
                     * <p><b>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. Customers who activate VOD on or after December 25, 2023 must set this field to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</b></p>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * <p>Content to search for</p>
                     */
                    std::string m_text;
                    bool m_textHasBeenSet;

                    /**
                     * <p>Image FileId to search for.</p><p>Input restriction: The media asset must be of the <strong>image</strong> type, and this parameter, <code>Text</code>, and <code>Url</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                    /**
                     * <p>Image Url to search for.</p><p>Input restriction: The Url must point to an <strong>image</strong>, and this parameter, <code>Text</code>, and <code>FileId</code> are <strong>mutually exclusive and only one of them can be specified</strong>.</p>
                     */
                    std::string m_url;
                    bool m_urlHasBeenSet;

                    /**
                     * <p>Knowledge base ID. If this parameter is left empty, the default knowledge base is used.</p>
                     */
                    std::string m_knowledgeBaseId;
                    bool m_knowledgeBaseIdHasBeenSet;

                    /**
                     * <p>Number of records to return. Default value: 20.</p><p>Value range: [1, 100]</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>File type. Match any element in the set: <li>Video: video file</li> <li>Audio: audio file</li> <li>Image: image file</li></p>
                     */
                    std::vector<std::string> m_categories;
                    bool m_categoriesHasBeenSet;

                    /**
                     * <p>Set of category IDs. Match the categories with the specified IDs and all their subcategories.</p><li>Array length limit: 10.</li>
                     */
                    std::vector<int64_t> m_classIds;
                    bool m_classIdsHasBeenSet;

                    /**
                     * <p>Set of tags. Match any element in the set.</p><p>Input restriction: Length limit of a single tag: 32 characters. Array length limit: 16.</p>
                     */
                    std::vector<std::string> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Set of persons. Match segments where all the specified persons appear.</p><p>Input restriction: Array length limit: 16</p>
                     */
                    std::vector<std::string> m_persons;
                    bool m_personsHasBeenSet;

                    /**
                     * <p>Type of task to search for. Valid values:</p><ul><li>AiAnalysis.DescriptionTask </li><li>SmartSubtitle.AsrFullTextTask</li></ul>
                     */
                    std::vector<std::string> m_taskTypes;
                    bool m_taskTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_SEARCHMEDIABYSEMANTICSREQUEST_H_
