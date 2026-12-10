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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TRAININGDATA_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TRAININGDATA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/Label.h>
#include <tencentcloud/databuddy/v20260715/model/FeatureLookup.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Training data configuration
                */
                class TrainingData : public AbstractModel
                {
                public:
                    TrainingData();
                    ~TrainingData() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Catalog name
                     * @return Catalog Catalog name
                     * 
                     */
                    std::string GetCatalog() const;

                    /**
                     * 设置Catalog name
                     * @param _catalog Catalog name
                     * 
                     */
                    void SetCatalog(const std::string& _catalog);

                    /**
                     * 判断参数 Catalog 是否已赋值
                     * @return Catalog 是否已赋值
                     * 
                     */
                    bool CatalogHasBeenSet() const;

                    /**
                     * 获取Schema name
                     * @return Schema Schema name
                     * 
                     */
                    std::string GetSchema() const;

                    /**
                     * 设置Schema name
                     * @param _schema Schema name
                     * 
                     */
                    void SetSchema(const std::string& _schema);

                    /**
                     * 判断参数 Schema 是否已赋值
                     * @return Schema 是否已赋值
                     * 
                     */
                    bool SchemaHasBeenSet() const;

                    /**
                     * 获取Table name
                     * @return Table Table name
                     * 
                     */
                    std::string GetTable() const;

                    /**
                     * 设置Table name
                     * @param _table Table name
                     * 
                     */
                    void SetTable(const std::string& _table);

                    /**
                     * 判断参数 Table 是否已赋值
                     * @return Table 是否已赋值
                     * 
                     */
                    bool TableHasBeenSet() const;

                    /**
                     * 获取Target label column
                     * @return TargetLabel Target label column
                     * 
                     */
                    Label GetTargetLabel() const;

                    /**
                     * 设置Target label column
                     * @param _targetLabel Target label column
                     * 
                     */
                    void SetTargetLabel(const Label& _targetLabel);

                    /**
                     * 判断参数 TargetLabel 是否已赋值
                     * @return TargetLabel 是否已赋值
                     * 
                     */
                    bool TargetLabelHasBeenSet() const;

                    /**
                     * 获取Ignored columns
                     * @return DiscardedLabels Ignored columns
                     * 
                     */
                    std::vector<Label> GetDiscardedLabels() const;

                    /**
                     * 设置Ignored columns
                     * @param _discardedLabels Ignored columns
                     * 
                     */
                    void SetDiscardedLabels(const std::vector<Label>& _discardedLabels);

                    /**
                     * 判断参数 DiscardedLabels 是否已赋值
                     * @return DiscardedLabels 是否已赋值
                     * 
                     */
                    bool DiscardedLabelsHasBeenSet() const;

                    /**
                     * 获取Prediction column
                     * @return PredictionLabel Prediction column
                     * 
                     */
                    Label GetPredictionLabel() const;

                    /**
                     * 设置Prediction column
                     * @param _predictionLabel Prediction column
                     * 
                     */
                    void SetPredictionLabel(const Label& _predictionLabel);

                    /**
                     * 判断参数 PredictionLabel 是否已赋值
                     * @return PredictionLabel 是否已赋值
                     * 
                     */
                    bool PredictionLabelHasBeenSet() const;

                    /**
                     * 获取Time interval unit
                     * @return EvaluationInterval Time interval unit
                     * 
                     */
                    std::string GetEvaluationInterval() const;

                    /**
                     * 设置Time interval unit
                     * @param _evaluationInterval Time interval unit
                     * 
                     */
                    void SetEvaluationInterval(const std::string& _evaluationInterval);

                    /**
                     * 判断参数 EvaluationInterval 是否已赋值
                     * @return EvaluationInterval 是否已赋值
                     * 
                     */
                    bool EvaluationIntervalHasBeenSet() const;

                    /**
                     * 获取Time series step size
                     * @return ForecastHorizon Time series step size
                     * 
                     */
                    int64_t GetForecastHorizon() const;

                    /**
                     * 设置Time series step size
                     * @param _forecastHorizon Time series step size
                     * 
                     */
                    void SetForecastHorizon(const int64_t& _forecastHorizon);

                    /**
                     * 判断参数 ForecastHorizon 是否已赋值
                     * @return ForecastHorizon 是否已赋值
                     * 
                     */
                    bool ForecastHorizonHasBeenSet() const;

                    /**
                     * 获取Result set Catalog name
                     * @return StorageCatalog Result set Catalog name
                     * 
                     */
                    std::string GetStorageCatalog() const;

                    /**
                     * 设置Result set Catalog name
                     * @param _storageCatalog Result set Catalog name
                     * 
                     */
                    void SetStorageCatalog(const std::string& _storageCatalog);

                    /**
                     * 判断参数 StorageCatalog 是否已赋值
                     * @return StorageCatalog 是否已赋值
                     * 
                     */
                    bool StorageCatalogHasBeenSet() const;

                    /**
                     * 获取Result set Schema name
                     * @return StorageSchema Result set Schema name
                     * 
                     */
                    std::string GetStorageSchema() const;

                    /**
                     * 设置Result set Schema name
                     * @param _storageSchema Result set Schema name
                     * 
                     */
                    void SetStorageSchema(const std::string& _storageSchema);

                    /**
                     * 判断参数 StorageSchema 是否已赋值
                     * @return StorageSchema 是否已赋值
                     * 
                     */
                    bool StorageSchemaHasBeenSet() const;

                    /**
                     * 获取Result set Table name
                     * @return StorageTable Result set Table name
                     * 
                     */
                    std::string GetStorageTable() const;

                    /**
                     * 设置Result set Table name
                     * @param _storageTable Result set Table name
                     * 
                     */
                    void SetStorageTable(const std::string& _storageTable);

                    /**
                     * 判断参数 StorageTable 是否已赋值
                     * @return StorageTable 是否已赋值
                     * 
                     */
                    bool StorageTableHasBeenSet() const;

                    /**
                     * 获取Selected columns
                     * @return SelectedLabels Selected columns
                     * 
                     */
                    std::vector<Label> GetSelectedLabels() const;

                    /**
                     * 设置Selected columns
                     * @param _selectedLabels Selected columns
                     * 
                     */
                    void SetSelectedLabels(const std::vector<Label>& _selectedLabels);

                    /**
                     * 判断参数 SelectedLabels 是否已赋值
                     * @return SelectedLabels 是否已赋值
                     * 
                     */
                    bool SelectedLabelsHasBeenSet() const;

                    /**
                     * 获取Feature lookup configuration
                     * @return FeatureLookup Feature lookup configuration
                     * 
                     */
                    std::vector<FeatureLookup> GetFeatureLookup() const;

                    /**
                     * 设置Feature lookup configuration
                     * @param _featureLookup Feature lookup configuration
                     * 
                     */
                    void SetFeatureLookup(const std::vector<FeatureLookup>& _featureLookup);

                    /**
                     * 判断参数 FeatureLookup 是否已赋值
                     * @return FeatureLookup 是否已赋值
                     * 
                     */
                    bool FeatureLookupHasBeenSet() const;

                private:

                    /**
                     * Catalog name
                     */
                    std::string m_catalog;
                    bool m_catalogHasBeenSet;

                    /**
                     * Schema name
                     */
                    std::string m_schema;
                    bool m_schemaHasBeenSet;

                    /**
                     * Table name
                     */
                    std::string m_table;
                    bool m_tableHasBeenSet;

                    /**
                     * Target label column
                     */
                    Label m_targetLabel;
                    bool m_targetLabelHasBeenSet;

                    /**
                     * Ignored columns
                     */
                    std::vector<Label> m_discardedLabels;
                    bool m_discardedLabelsHasBeenSet;

                    /**
                     * Prediction column
                     */
                    Label m_predictionLabel;
                    bool m_predictionLabelHasBeenSet;

                    /**
                     * Time interval unit
                     */
                    std::string m_evaluationInterval;
                    bool m_evaluationIntervalHasBeenSet;

                    /**
                     * Time series step size
                     */
                    int64_t m_forecastHorizon;
                    bool m_forecastHorizonHasBeenSet;

                    /**
                     * Result set Catalog name
                     */
                    std::string m_storageCatalog;
                    bool m_storageCatalogHasBeenSet;

                    /**
                     * Result set Schema name
                     */
                    std::string m_storageSchema;
                    bool m_storageSchemaHasBeenSet;

                    /**
                     * Result set Table name
                     */
                    std::string m_storageTable;
                    bool m_storageTableHasBeenSet;

                    /**
                     * Selected columns
                     */
                    std::vector<Label> m_selectedLabels;
                    bool m_selectedLabelsHasBeenSet;

                    /**
                     * Feature lookup configuration
                     */
                    std::vector<FeatureLookup> m_featureLookup;
                    bool m_featureLookupHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TRAININGDATA_H_
