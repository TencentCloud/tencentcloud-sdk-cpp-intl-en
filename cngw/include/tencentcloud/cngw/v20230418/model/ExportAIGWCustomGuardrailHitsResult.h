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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSRESULT_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * Result of exporting custom guardrail hit records.
                */
                class ExportAIGWCustomGuardrailHitsResult : public AbstractModel
                {
                public:
                    ExportAIGWCustomGuardrailHitsResult();
                    ~ExportAIGWCustomGuardrailHitsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Actual export format.</p>
                     * @return Format <p>Actual export format.</p>
                     * 
                     */
                    std::string GetFormat() const;

                    /**
                     * 设置<p>Actual export format.</p>
                     * @param _format <p>Actual export format.</p>
                     * 
                     */
                    void SetFormat(const std::string& _format);

                    /**
                     * 判断参数 Format 是否已赋值
                     * @return Format 是否已赋值
                     * 
                     */
                    bool FormatHasBeenSet() const;

                    /**
                     * 获取<p>Number of moderation records actually encoded into the exported content, up to 1000.</p>
                     * @return RowCount <p>Number of moderation records actually encoded into the exported content, up to 1000.</p>
                     * 
                     */
                    int64_t GetRowCount() const;

                    /**
                     * 设置<p>Number of moderation records actually encoded into the exported content, up to 1000.</p>
                     * @param _rowCount <p>Number of moderation records actually encoded into the exported content, up to 1000.</p>
                     * 
                     */
                    void SetRowCount(const int64_t& _rowCount);

                    /**
                     * 判断参数 RowCount 是否已赋值
                     * @return RowCount 是否已赋值
                     * 
                     */
                    bool RowCountHasBeenSet() const;

                    /**
                     * 获取<p>Whether the export truncation condition of up to 1000 records per export is reached. If true, more records may exist. Narrow the time range and export them separately.</p>
                     * @return Truncated <p>Whether the export truncation condition of up to 1000 records per export is reached. If true, more records may exist. Narrow the time range and export them separately.</p>
                     * 
                     */
                    bool GetTruncated() const;

                    /**
                     * 设置<p>Whether the export truncation condition of up to 1000 records per export is reached. If true, more records may exist. Narrow the time range and export them separately.</p>
                     * @param _truncated <p>Whether the export truncation condition of up to 1000 records per export is reached. If true, more records may exist. Narrow the time range and export them separately.</p>
                     * 
                     */
                    void SetTruncated(const bool& _truncated);

                    /**
                     * 判断参数 Truncated 是否已赋值
                     * @return Truncated 是否已赋值
                     * 
                     */
                    bool TruncatedHasBeenSet() const;

                    /**
                     * 获取<p>Base64-encoded string of the CSV/JSON file content. Decode it with Base64 before saving. It is not a download URL.</p>
                     * @return Content <p>Base64-encoded string of the CSV/JSON file content. Decode it with Base64 before saving. It is not a download URL.</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>Base64-encoded string of the CSV/JSON file content. Decode it with Base64 before saving. It is not a download URL.</p>
                     * @param _content <p>Base64-encoded string of the CSV/JSON file content. Decode it with Base64 before saving. It is not a download URL.</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                private:

                    /**
                     * <p>Actual export format.</p>
                     */
                    std::string m_format;
                    bool m_formatHasBeenSet;

                    /**
                     * <p>Number of moderation records actually encoded into the exported content, up to 1000.</p>
                     */
                    int64_t m_rowCount;
                    bool m_rowCountHasBeenSet;

                    /**
                     * <p>Whether the export truncation condition of up to 1000 records per export is reached. If true, more records may exist. Narrow the time range and export them separately.</p>
                     */
                    bool m_truncated;
                    bool m_truncatedHasBeenSet;

                    /**
                     * <p>Base64-encoded string of the CSV/JSON file content. Decode it with Base64 before saving. It is not a download URL.</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_EXPORTAIGWCUSTOMGUARDRAILHITSRESULT_H_
