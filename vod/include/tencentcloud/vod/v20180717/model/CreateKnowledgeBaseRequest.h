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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CREATEKNOWLEDGEBASEREQUEST_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CREATEKNOWLEDGEBASEREQUEST_H_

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
                * CreateKnowledgeBase request structure.
                */
                class CreateKnowledgeBaseRequest : public AbstractModel
                {
                public:
                    CreateKnowledgeBaseRequest();
                    ~CreateKnowledgeBaseRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activated VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</p>
                     * @return SubAppId <p>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activated VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</p>
                     * 
                     */
                    uint64_t GetSubAppId() const;

                    /**
                     * 设置<p>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activated VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</p>
                     * @param _subAppId <p>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activated VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</p>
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
                     * 获取<p>Knowledge base name. Length limit: 1-64 characters.</p>
                     * @return Name <p>Knowledge base name. Length limit: 1-64 characters.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Knowledge base name. Length limit: 1-64 characters.</p>
                     * @param _name <p>Knowledge base name. Length limit: 1-64 characters.</p>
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
                     * 获取<p>Knowledge base description. Length limit: up to 256 characters.</p>
                     * @return Description <p>Knowledge base description. Length limit: up to 256 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Knowledge base description. Length limit: up to 256 characters.</p>
                     * @param _description <p>Knowledge base description. Length limit: up to 256 characters.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Index type of the knowledge base.</p><p>Valid values:</p><ul><li>Semantic: Semantic index</li><li>DNA: DNA index</li></ul><p>Default value: Semantic</p>
                     * @return IndexType <p>Index type of the knowledge base.</p><p>Valid values:</p><ul><li>Semantic: Semantic index</li><li>DNA: DNA index</li></ul><p>Default value: Semantic</p>
                     * 
                     */
                    std::string GetIndexType() const;

                    /**
                     * 设置<p>Index type of the knowledge base.</p><p>Valid values:</p><ul><li>Semantic: Semantic index</li><li>DNA: DNA index</li></ul><p>Default value: Semantic</p>
                     * @param _indexType <p>Index type of the knowledge base.</p><p>Valid values:</p><ul><li>Semantic: Semantic index</li><li>DNA: DNA index</li></ul><p>Default value: Semantic</p>
                     * 
                     */
                    void SetIndexType(const std::string& _indexType);

                    /**
                     * 判断参数 IndexType 是否已赋值
                     * @return IndexType 是否已赋值
                     * 
                     */
                    bool IndexTypeHasBeenSet() const;

                    /**
                     * 获取<p>Media types allowed for ingestion.</p><p>Valid values:</p><ul><li>Video: Video</li><li>Image: Image</li></ul><p>Default value: Video</p>
                     * @return MediaType <p>Media types allowed for ingestion.</p><p>Valid values:</p><ul><li>Video: Video</li><li>Image: Image</li></ul><p>Default value: Video</p>
                     * 
                     */
                    std::string GetMediaType() const;

                    /**
                     * 设置<p>Media types allowed for ingestion.</p><p>Valid values:</p><ul><li>Video: Video</li><li>Image: Image</li></ul><p>Default value: Video</p>
                     * @param _mediaType <p>Media types allowed for ingestion.</p><p>Valid values:</p><ul><li>Video: Video</li><li>Image: Image</li></ul><p>Default value: Video</p>
                     * 
                     */
                    void SetMediaType(const std::string& _mediaType);

                    /**
                     * 判断参数 MediaType 是否已赋值
                     * @return MediaType 是否已赋值
                     * 
                     */
                    bool MediaTypeHasBeenSet() const;

                private:

                    /**
                     * <p>VOD <a href="https://www.tencentcloud.com/document/product/266/14574?from_cn_redirect=1">application</a> ID. For customers who activated VOD on or after December 25, 2023, this field must be set to the application ID when accessing resources in a VOD application (whether the default application or a newly created application).</p>
                     */
                    uint64_t m_subAppId;
                    bool m_subAppIdHasBeenSet;

                    /**
                     * <p>Knowledge base name. Length limit: 1-64 characters.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Knowledge base description. Length limit: up to 256 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Index type of the knowledge base.</p><p>Valid values:</p><ul><li>Semantic: Semantic index</li><li>DNA: DNA index</li></ul><p>Default value: Semantic</p>
                     */
                    std::string m_indexType;
                    bool m_indexTypeHasBeenSet;

                    /**
                     * <p>Media types allowed for ingestion.</p><p>Valid values:</p><ul><li>Video: Video</li><li>Image: Image</li></ul><p>Default value: Video</p>
                     */
                    std::string m_mediaType;
                    bool m_mediaTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CREATEKNOWLEDGEBASEREQUEST_H_
