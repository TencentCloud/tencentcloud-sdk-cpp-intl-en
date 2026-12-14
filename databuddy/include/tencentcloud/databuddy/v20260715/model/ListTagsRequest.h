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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ListTags request structure.
                */
                class ListTagsRequest : public AbstractModel
                {
                public:
                    ListTagsRequest();
                    ~ListTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID (required)</p>
                     * @return WorkspaceId <p>Workspace ID (required)</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID (required)</p>
                     * @param _workspaceId <p>Workspace ID (required)</p>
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
                     * 获取<p>List of tag IDs (optional, exact filter, pass multiple IDs in an array)<br>Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags</p>
                     * @return TagIds <p>List of tag IDs (optional, exact filter, pass multiple IDs in an array)<br>Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags</p>
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置<p>List of tag IDs (optional, exact filter, pass multiple IDs in an array)<br>Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags</p>
                     * @param _tagIds <p>List of tag IDs (optional, exact filter, pass multiple IDs in an array)<br>Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags</p>
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>List of tag names (optional, exact query, pass multiple names in an array; KeyWord takes precedence)</p>
                     * @return TagNames <p>List of tag names (optional, exact query, pass multiple names in an array; KeyWord takes precedence)</p>
                     * 
                     */
                    std::vector<std::string> GetTagNames() const;

                    /**
                     * 设置<p>List of tag names (optional, exact query, pass multiple names in an array; KeyWord takes precedence)</p>
                     * @param _tagNames <p>List of tag names (optional, exact query, pass multiple names in an array; KeyWord takes precedence)</p>
                     * 
                     */
                    void SetTagNames(const std::vector<std::string>& _tagNames);

                    /**
                     * 判断参数 TagNames 是否已赋值
                     * @return TagNames 是否已赋值
                     * 
                     */
                    bool TagNamesHasBeenSet() const;

                    /**
                     * 获取<p>Management status filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: UNCONTROLLED: Unmanaged</li><li>2: SYSTEM_CONTROLLED: System-defined and managed</li><li>3: CUSTOMER_CONTROLLED: User-defined and managed</li></ul>
                     * @return Control <p>Management status filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: UNCONTROLLED: Unmanaged</li><li>2: SYSTEM_CONTROLLED: System-defined and managed</li><li>3: CUSTOMER_CONTROLLED: User-defined and managed</li></ul>
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置<p>Management status filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: UNCONTROLLED: Unmanaged</li><li>2: SYSTEM_CONTROLLED: System-defined and managed</li><li>3: CUSTOMER_CONTROLLED: User-defined and managed</li></ul>
                     * @param _control <p>Management status filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: UNCONTROLLED: Unmanaged</li><li>2: SYSTEM_CONTROLLED: System-defined and managed</li><li>3: CUSTOMER_CONTROLLED: User-defined and managed</li></ul>
                     * 
                     */
                    void SetControl(const int64_t& _control);

                    /**
                     * 判断参数 Control 是否已赋值
                     * @return Control 是否已赋值
                     * 
                     */
                    bool ControlHasBeenSet() const;

                    /**
                     * 获取<p>List of tag types (optional, multiple selection, types 1 and 2 are queried by default if not passed)</p><p>Enum values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul>
                     * @return Types <p>List of tag types (optional, multiple selection, types 1 and 2 are queried by default if not passed)</p><p>Enum values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul>
                     * 
                     */
                    std::vector<int64_t> GetTypes() const;

                    /**
                     * 设置<p>List of tag types (optional, multiple selection, types 1 and 2 are queried by default if not passed)</p><p>Enum values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul>
                     * @param _types <p>List of tag types (optional, multiple selection, types 1 and 2 are queried by default if not passed)</p><p>Enum values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul>
                     * 
                     */
                    void SetTypes(const std::vector<int64_t>& _types);

                    /**
                     * 判断参数 Types 是否已赋值
                     * @return Types 是否已赋值
                     * 
                     */
                    bool TypesHasBeenSet() const;

                    /**
                     * 获取<p>Deprecated. Use Keyword instead. Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * @return KeyWord <p>Deprecated. Use Keyword instead. Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * 
                     */
                    std::string GetKeyWord() const;

                    /**
                     * 设置<p>Deprecated. Use Keyword instead. Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * @param _keyWord <p>Deprecated. Use Keyword instead. Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * 
                     */
                    void SetKeyWord(const std::string& _keyWord);

                    /**
                     * 判断参数 KeyWord 是否已赋值
                     * @return KeyWord 是否已赋值
                     * 
                     */
                    bool KeyWordHasBeenSet() const;

                    /**
                     * 获取<p>List of sorting methods (optional). By default, sorted by ID in descending order. Each item is in the format of "FieldName Direction"</p><p>Supported fields:</p><ul><li>CreateTime: Creation time</li><li>Id: Tag ID</li></ul><p>Supported directions: asc (ascending) and desc (descending), case-insensitive</p><p>⚠️ A parameter error is returned if the field name or direction is invalid</p>
                     * @return OrderBy <p>List of sorting methods (optional). By default, sorted by ID in descending order. Each item is in the format of "FieldName Direction"</p><p>Supported fields:</p><ul><li>CreateTime: Creation time</li><li>Id: Tag ID</li></ul><p>Supported directions: asc (ascending) and desc (descending), case-insensitive</p><p>⚠️ A parameter error is returned if the field name or direction is invalid</p>
                     * 
                     */
                    std::vector<std::string> GetOrderBy() const;

                    /**
                     * 设置<p>List of sorting methods (optional). By default, sorted by ID in descending order. Each item is in the format of "FieldName Direction"</p><p>Supported fields:</p><ul><li>CreateTime: Creation time</li><li>Id: Tag ID</li></ul><p>Supported directions: asc (ascending) and desc (descending), case-insensitive</p><p>⚠️ A parameter error is returned if the field name or direction is invalid</p>
                     * @param _orderBy <p>List of sorting methods (optional). By default, sorted by ID in descending order. Each item is in the format of "FieldName Direction"</p><p>Supported fields:</p><ul><li>CreateTime: Creation time</li><li>Id: Tag ID</li></ul><p>Supported directions: asc (ascending) and desc (descending), case-insensitive</p><p>⚠️ A parameter error is returned if the field name or direction is invalid</p>
                     * 
                     */
                    void SetOrderBy(const std::vector<std::string>& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                    /**
                     * 获取<p>Source type filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: System tag (injected during system initialization)</li><li>2: Custom tag (created by users)</li></ul>
                     * @return SourceTypes <p>Source type filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: System tag (injected during system initialization)</li><li>2: Custom tag (created by users)</li></ul>
                     * 
                     */
                    std::vector<int64_t> GetSourceTypes() const;

                    /**
                     * 设置<p>Source type filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: System tag (injected during system initialization)</li><li>2: Custom tag (created by users)</li></ul>
                     * @param _sourceTypes <p>Source type filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: System tag (injected during system initialization)</li><li>2: Custom tag (created by users)</li></ul>
                     * 
                     */
                    void SetSourceTypes(const std::vector<int64_t>& _sourceTypes);

                    /**
                     * 判断参数 SourceTypes 是否已赋值
                     * @return SourceTypes 是否已赋值
                     * 
                     */
                    bool SourceTypesHasBeenSet() const;

                    /**
                     * 获取<p>Security compliance filter (optional, only valid for Type=4 desensitization tags, no filtering if not passed, case-sensitive)</p><p>Enum values:</p><ul><li>PII: Personally identifiable information</li><li>GDPR: EU General Data Protection Regulation</li><li>HIPAA: U.S. Health Insurance Portability and Accountability Act</li><li>PCI-DSS: Payment Card Industry Data Security Standard</li><li>CCPA: California Consumer Privacy Act</li><li>PDPA: Personal Data Protection Act</li></ul>
                     * @return SecurityTypes <p>Security compliance filter (optional, only valid for Type=4 desensitization tags, no filtering if not passed, case-sensitive)</p><p>Enum values:</p><ul><li>PII: Personally identifiable information</li><li>GDPR: EU General Data Protection Regulation</li><li>HIPAA: U.S. Health Insurance Portability and Accountability Act</li><li>PCI-DSS: Payment Card Industry Data Security Standard</li><li>CCPA: California Consumer Privacy Act</li><li>PDPA: Personal Data Protection Act</li></ul>
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置<p>Security compliance filter (optional, only valid for Type=4 desensitization tags, no filtering if not passed, case-sensitive)</p><p>Enum values:</p><ul><li>PII: Personally identifiable information</li><li>GDPR: EU General Data Protection Regulation</li><li>HIPAA: U.S. Health Insurance Portability and Accountability Act</li><li>PCI-DSS: Payment Card Industry Data Security Standard</li><li>CCPA: California Consumer Privacy Act</li><li>PDPA: Personal Data Protection Act</li></ul>
                     * @param _securityTypes <p>Security compliance filter (optional, only valid for Type=4 desensitization tags, no filtering if not passed, case-sensitive)</p><p>Enum values:</p><ul><li>PII: Personally identifiable information</li><li>GDPR: EU General Data Protection Regulation</li><li>HIPAA: U.S. Health Insurance Portability and Accountability Act</li><li>PCI-DSS: Payment Card Industry Data Security Standard</li><li>CCPA: California Consumer Privacy Act</li><li>PDPA: Personal Data Protection Act</li></ul>
                     * 
                     */
                    void SetSecurityTypes(const std::vector<std::string>& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取<p>Policy association status filter (optional, only valid for Type=4 desensitization tags)</p><p>Enum values:</p><ul><li>0: No filtering (default)</li><li>1: Associated with a desensitization policy</li><li>2: Not associated with a desensitization policy</li></ul>
                     * @return PolicyBindStatus <p>Policy association status filter (optional, only valid for Type=4 desensitization tags)</p><p>Enum values:</p><ul><li>0: No filtering (default)</li><li>1: Associated with a desensitization policy</li><li>2: Not associated with a desensitization policy</li></ul>
                     * 
                     */
                    int64_t GetPolicyBindStatus() const;

                    /**
                     * 设置<p>Policy association status filter (optional, only valid for Type=4 desensitization tags)</p><p>Enum values:</p><ul><li>0: No filtering (default)</li><li>1: Associated with a desensitization policy</li><li>2: Not associated with a desensitization policy</li></ul>
                     * @param _policyBindStatus <p>Policy association status filter (optional, only valid for Type=4 desensitization tags)</p><p>Enum values:</p><ul><li>0: No filtering (default)</li><li>1: Associated with a desensitization policy</li><li>2: Not associated with a desensitization policy</li></ul>
                     * 
                     */
                    void SetPolicyBindStatus(const int64_t& _policyBindStatus);

                    /**
                     * 判断参数 PolicyBindStatus 是否已赋值
                     * @return PolicyBindStatus 是否已赋值
                     * 
                     */
                    bool PolicyBindStatusHasBeenSet() const;

                    /**
                     * 获取<p>Whether to query tenant-shared tags (optional): true - tags shared across workspaces, false - tags in the current workspace</p>
                     * @return Shared <p>Whether to query tenant-shared tags (optional): true - tags shared across workspaces, false - tags in the current workspace</p>
                     * 
                     */
                    bool GetShared() const;

                    /**
                     * 设置<p>Whether to query tenant-shared tags (optional): true - tags shared across workspaces, false - tags in the current workspace</p>
                     * @param _shared <p>Whether to query tenant-shared tags (optional): true - tags shared across workspaces, false - tags in the current workspace</p>
                     * 
                     */
                    void SetShared(const bool& _shared);

                    /**
                     * 判断参数 Shared 是否已赋值
                     * @return Shared 是否已赋值
                     * 
                     */
                    bool SharedHasBeenSet() const;

                    /**
                     * 获取<p>Page number (optional), starting from 1. Default value: 1</p>
                     * @return PageNumber <p>Page number (optional), starting from 1. Default value: 1</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>Page number (optional), starting from 1. Default value: 1</p>
                     * @param _pageNumber <p>Page number (optional), starting from 1. Default value: 1</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>Number of returned items per page (optional). Default value: 10. Minimum value: 10. Maximum value: 200</p>
                     * @return PageSize <p>Number of returned items per page (optional). Default value: 10. Minimum value: 10. Maximum value: 200</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>Number of returned items per page (optional). Default value: 10. Minimum value: 10. Maximum value: 200</p>
                     * @param _pageSize <p>Number of returned items per page (optional). Default value: 10. Minimum value: 10. Maximum value: 200</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * @return Keyword <p>Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * @param _keyword <p>Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID (required)</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>List of tag IDs (optional, exact filter, pass multiple IDs in an array)<br>Source: Items[].TagId returned by ListTags or TagIds[] returned by CreateTags</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>List of tag names (optional, exact query, pass multiple names in an array; KeyWord takes precedence)</p>
                     */
                    std::vector<std::string> m_tagNames;
                    bool m_tagNamesHasBeenSet;

                    /**
                     * <p>Management status filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: UNCONTROLLED: Unmanaged</li><li>2: SYSTEM_CONTROLLED: System-defined and managed</li><li>3: CUSTOMER_CONTROLLED: User-defined and managed</li></ul>
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * <p>List of tag types (optional, multiple selection, types 1 and 2 are queried by default if not passed)</p><p>Enum values:</p><ul><li>1: GOVERNANCE_LABEL: Governance tag</li><li>2: CUSTOM_LABEL: Custom tag</li><li>3: PROPERTY_LABEL: Property tag</li><li>4: DESENSITIZATION_LABEL: Desensitization tag</li></ul>
                     */
                    std::vector<int64_t> m_types;
                    bool m_typesHasBeenSet;

                    /**
                     * <p>Deprecated. Use Keyword instead. Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     */
                    std::string m_keyWord;
                    bool m_keyWordHasBeenSet;

                    /**
                     * <p>List of sorting methods (optional). By default, sorted by ID in descending order. Each item is in the format of "FieldName Direction"</p><p>Supported fields:</p><ul><li>CreateTime: Creation time</li><li>Id: Tag ID</li></ul><p>Supported directions: asc (ascending) and desc (descending), case-insensitive</p><p>⚠️ A parameter error is returned if the field name or direction is invalid</p>
                     */
                    std::vector<std::string> m_orderBy;
                    bool m_orderByHasBeenSet;

                    /**
                     * <p>Source type filter (optional, no filtering if not passed)</p><p>Enum values:</p><ul><li>1: System tag (injected during system initialization)</li><li>2: Custom tag (created by users)</li></ul>
                     */
                    std::vector<int64_t> m_sourceTypes;
                    bool m_sourceTypesHasBeenSet;

                    /**
                     * <p>Security compliance filter (optional, only valid for Type=4 desensitization tags, no filtering if not passed, case-sensitive)</p><p>Enum values:</p><ul><li>PII: Personally identifiable information</li><li>GDPR: EU General Data Protection Regulation</li><li>HIPAA: U.S. Health Insurance Portability and Accountability Act</li><li>PCI-DSS: Payment Card Industry Data Security Standard</li><li>CCPA: California Consumer Privacy Act</li><li>PDPA: Personal Data Protection Act</li></ul>
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * <p>Policy association status filter (optional, only valid for Type=4 desensitization tags)</p><p>Enum values:</p><ul><li>0: No filtering (default)</li><li>1: Associated with a desensitization policy</li><li>2: Not associated with a desensitization policy</li></ul>
                     */
                    int64_t m_policyBindStatus;
                    bool m_policyBindStatusHasBeenSet;

                    /**
                     * <p>Whether to query tenant-shared tags (optional): true - tags shared across workspaces, false - tags in the current workspace</p>
                     */
                    bool m_shared;
                    bool m_sharedHasBeenSet;

                    /**
                     * <p>Page number (optional), starting from 1. Default value: 1</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>Number of returned items per page (optional). Default value: 10. Minimum value: 10. Maximum value: 200</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>Keyword (optional, fuzzy query by tag name, takes precedence over TagNames)</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_
