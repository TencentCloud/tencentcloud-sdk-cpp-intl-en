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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGEASSETCOMPONENTRELATEDIMAGELISTEXPORTJOBREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGEASSETCOMPONENTRELATEDIMAGELISTEXPORTJOBREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/Filter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * CreateLocalImageAssetComponentRelatedImageListExportJob request structure.
                */
                class CreateLocalImageAssetComponentRelatedImageListExportJobRequest : public AbstractModel
                {
                public:
                    CreateLocalImageAssetComponentRelatedImageListExportJobRequest();
                    ~CreateLocalImageAssetComponentRelatedImageListExportJobRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the organization account.</p>
                     * @return MemberId <p>Member id of the organization account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account.</p>
                     * @param _memberId <p>Member id of the organization account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Component id.</p>
                     * @return Id <p>Component id.</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>Component id.</p>
                     * @param _id <p>Component id.</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Filter.</p>
                     * @return Filter <p>Filter.</p>
                     * 
                     */
                    Filter GetFilter() const;

                    /**
                     * 设置<p>Filter.</p>
                     * @param _filter <p>Filter.</p>
                     * 
                     */
                    void SetFilter(const Filter& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                    /**
                     * 获取<p>Whether to save to the export task.</p><p>Valid values:</p><ul><li>0: Do not save</li><li>1: Save</li></ul>
                     * @return Save <p>Whether to save to the export task.</p><p>Valid values:</p><ul><li>0: Do not save</li><li>1: Save</li></ul>
                     * 
                     */
                    uint64_t GetSave() const;

                    /**
                     * 设置<p>Whether to save to the export task.</p><p>Valid values:</p><ul><li>0: Do not save</li><li>1: Save</li></ul>
                     * @param _save <p>Whether to save to the export task.</p><p>Valid values:</p><ul><li>0: Do not save</li><li>1: Save</li></ul>
                     * 
                     */
                    void SetSave(const uint64_t& _save);

                    /**
                     * 判断参数 Save 是否已赋值
                     * @return Save 是否已赋值
                     * 
                     */
                    bool SaveHasBeenSet() const;

                    /**
                     * 获取<p>Export file name.</p>
                     * @return ExportName <p>Export file name.</p>
                     * 
                     */
                    std::string GetExportName() const;

                    /**
                     * 设置<p>Export file name.</p>
                     * @param _exportName <p>Export file name.</p>
                     * 
                     */
                    void SetExportName(const std::string& _exportName);

                    /**
                     * 判断参数 ExportName 是否已赋值
                     * @return ExportName 是否已赋值
                     * 
                     */
                    bool ExportNameHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Component id.</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Filter.</p>
                     */
                    Filter m_filter;
                    bool m_filterHasBeenSet;

                    /**
                     * <p>Whether to save to the export task.</p><p>Valid values:</p><ul><li>0: Do not save</li><li>1: Save</li></ul>
                     */
                    uint64_t m_save;
                    bool m_saveHasBeenSet;

                    /**
                     * <p>Export file name.</p>
                     */
                    std::string m_exportName;
                    bool m_exportNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CREATELOCALIMAGEASSETCOMPONENTRELATEDIMAGELISTEXPORTJOBREQUEST_H_
