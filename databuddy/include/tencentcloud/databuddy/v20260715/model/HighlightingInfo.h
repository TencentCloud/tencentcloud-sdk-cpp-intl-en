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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTINGINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTINGINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/Fragment.h>
#include <tencentcloud/databuddy/v20260715/model/TagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Highlight information.
                */
                class HighlightingInfo : public AbstractModel
                {
                public:
                    HighlightingInfo();
                    ~HighlightingInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Asset name.</p>
                     * @return AssetName <p>Asset name.</p>
                     * 
                     */
                    std::string GetAssetName() const;

                    /**
                     * 设置<p>Asset name.</p>
                     * @param _assetName <p>Asset name.</p>
                     * 
                     */
                    void SetAssetName(const std::string& _assetName);

                    /**
                     * 判断参数 AssetName 是否已赋值
                     * @return AssetName 是否已赋值
                     * 
                     */
                    bool AssetNameHasBeenSet() const;

                    /**
                     * 获取<p>Asset full name.</p>
                     * @return FullName <p>Asset full name.</p>
                     * 
                     */
                    std::string GetFullName() const;

                    /**
                     * 设置<p>Asset full name.</p>
                     * @param _fullName <p>Asset full name.</p>
                     * 
                     */
                    void SetFullName(const std::string& _fullName);

                    /**
                     * 判断参数 FullName 是否已赋值
                     * @return FullName 是否已赋值
                     * 
                     */
                    bool FullNameHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Comment <p>Description.</p>
                     * 
                     */
                    std::string GetComment() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _comment <p>Description.</p>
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
                     * 获取<p>Code snippet.</p>
                     * @return CodeFragments <p>Code snippet.</p>
                     * 
                     */
                    std::vector<Fragment> GetCodeFragments() const;

                    /**
                     * 设置<p>Code snippet.</p>
                     * @param _codeFragments <p>Code snippet.</p>
                     * 
                     */
                    void SetCodeFragments(const std::vector<Fragment>& _codeFragments);

                    /**
                     * 判断参数 CodeFragments 是否已赋值
                     * @return CodeFragments 是否已赋值
                     * 
                     */
                    bool CodeFragmentsHasBeenSet() const;

                    /**
                     * 获取<p>Text snippet.</p>
                     * @return TextFragments <p>Text snippet.</p>
                     * 
                     */
                    std::vector<Fragment> GetTextFragments() const;

                    /**
                     * 设置<p>Text snippet.</p>
                     * @param _textFragments <p>Text snippet.</p>
                     * 
                     */
                    void SetTextFragments(const std::vector<Fragment>& _textFragments);

                    /**
                     * 判断参数 TextFragments 是否已赋值
                     * @return TextFragments 是否已赋值
                     * 
                     */
                    bool TextFragmentsHasBeenSet() const;

                    /**
                     * 获取<p>Tag (deprecated).</p>
                     * @return Tags <p>Tag (deprecated).</p>
                     * 
                     */
                    std::vector<TagInfo> GetTags() const;

                    /**
                     * 设置<p>Tag (deprecated).</p>
                     * @param _tags <p>Tag (deprecated).</p>
                     * 
                     */
                    void SetTags(const std::vector<TagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>Tag.</p>
                     * @return TagFragments <p>Tag.</p>
                     * 
                     */
                    std::vector<TagInfo> GetTagFragments() const;

                    /**
                     * 设置<p>Tag.</p>
                     * @param _tagFragments <p>Tag.</p>
                     * 
                     */
                    void SetTagFragments(const std::vector<TagInfo>& _tagFragments);

                    /**
                     * 判断参数 TagFragments 是否已赋值
                     * @return TagFragments 是否已赋值
                     * 
                     */
                    bool TagFragmentsHasBeenSet() const;

                    /**
                     * 获取<p>List of alias highlight snippets. Use case: When an asset alias matches a keyword, highlight snippets with <em></em> tags are returned for frontend rendering.</p>
                     * @return AliasFragments <p>List of alias highlight snippets. Use case: When an asset alias matches a keyword, highlight snippets with <em></em> tags are returned for frontend rendering.</p>
                     * 
                     */
                    std::vector<std::string> GetAliasFragments() const;

                    /**
                     * 设置<p>List of alias highlight snippets. Use case: When an asset alias matches a keyword, highlight snippets with <em></em> tags are returned for frontend rendering.</p>
                     * @param _aliasFragments <p>List of alias highlight snippets. Use case: When an asset alias matches a keyword, highlight snippets with <em></em> tags are returned for frontend rendering.</p>
                     * 
                     */
                    void SetAliasFragments(const std::vector<std::string>& _aliasFragments);

                    /**
                     * 判断参数 AliasFragments 是否已赋值
                     * @return AliasFragments 是否已赋值
                     * 
                     */
                    bool AliasFragmentsHasBeenSet() const;

                private:

                    /**
                     * <p>Asset name.</p>
                     */
                    std::string m_assetName;
                    bool m_assetNameHasBeenSet;

                    /**
                     * <p>Asset full name.</p>
                     */
                    std::string m_fullName;
                    bool m_fullNameHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_comment;
                    bool m_commentHasBeenSet;

                    /**
                     * <p>Code snippet.</p>
                     */
                    std::vector<Fragment> m_codeFragments;
                    bool m_codeFragmentsHasBeenSet;

                    /**
                     * <p>Text snippet.</p>
                     */
                    std::vector<Fragment> m_textFragments;
                    bool m_textFragmentsHasBeenSet;

                    /**
                     * <p>Tag (deprecated).</p>
                     */
                    std::vector<TagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>Tag.</p>
                     */
                    std::vector<TagInfo> m_tagFragments;
                    bool m_tagFragmentsHasBeenSet;

                    /**
                     * <p>List of alias highlight snippets. Use case: When an asset alias matches a keyword, highlight snippets with <em></em> tags are returned for frontend rendering.</p>
                     */
                    std::vector<std::string> m_aliasFragments;
                    bool m_aliasFragmentsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_HIGHLIGHTINGINFO_H_
