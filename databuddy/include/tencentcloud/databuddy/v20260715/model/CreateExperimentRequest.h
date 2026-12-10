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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEEXPERIMENTREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEEXPERIMENTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ExperimentTag.h>
#include <tencentcloud/databuddy/v20260715/model/AutoMlConf.h>
#include <tencentcloud/databuddy/v20260715/model/TrainingData.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * CreateExperiment request structure.
                */
                class CreateExperimentRequest : public AbstractModel
                {
                public:
                    CreateExperimentRequest();
                    ~CreateExperimentRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID (required), which can be obtained through the ListWorkspaces API.</p>
                     * @return WorkspaceId <p>Workspace ID (required), which can be obtained through the ListWorkspaces API.</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>Workspace ID (required), which can be obtained through the ListWorkspaces API.</p>
                     * @param _workspaceId <p>Workspace ID (required), which can be obtained through the ListWorkspaces API.</p>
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
                     * 获取<p>Experiment name (required), unique within the same workspace</p>
                     * @return Name <p>Experiment name (required), unique within the same workspace</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>Experiment name (required), unique within the same workspace</p>
                     * @param _name <p>Experiment name (required), unique within the same workspace</p>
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
                     * 获取<p>Experiment type (required). Valid values: MACHINE_LEARNING (machine learning) / CLASSIFICATION (classification) / REGRESSION (regression) / FORECASTING (time series forecasting) / AGENT (agent). If any other value is passed, InvalidParameter.ExperimentTypeInvalid will be returned.</p>
                     * @return Type <p>Experiment type (required). Valid values: MACHINE_LEARNING (machine learning) / CLASSIFICATION (classification) / REGRESSION (regression) / FORECASTING (time series forecasting) / AGENT (agent). If any other value is passed, InvalidParameter.ExperimentTypeInvalid will be returned.</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>Experiment type (required). Valid values: MACHINE_LEARNING (machine learning) / CLASSIFICATION (classification) / REGRESSION (regression) / FORECASTING (time series forecasting) / AGENT (agent). If any other value is passed, InvalidParameter.ExperimentTypeInvalid will be returned.</p>
                     * @param _type <p>Experiment type (required). Valid values: MACHINE_LEARNING (machine learning) / CLASSIFICATION (classification) / REGRESSION (regression) / FORECASTING (time series forecasting) / AGENT (agent). If any other value is passed, InvalidParameter.ExperimentTypeInvalid will be returned.</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>Experiment description (optional). Recommended length: no more than 1024 characters.</p>
                     * @return Description <p>Experiment description (optional). Recommended length: no more than 1024 characters.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Experiment description (optional). Recommended length: no more than 1024 characters.</p>
                     * @param _description <p>Experiment description (optional). Recommended length: no more than 1024 characters.</p>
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
                     * 获取<p>Folder node ID in the Studio directory tree, that is, the directory node where the experiment is located. It can be obtained through the ListFiles API.</p>
                     * @return StudioId <p>Folder node ID in the Studio directory tree, that is, the directory node where the experiment is located. It can be obtained through the ListFiles API.</p>
                     * 
                     */
                    std::string GetStudioId() const;

                    /**
                     * 设置<p>Folder node ID in the Studio directory tree, that is, the directory node where the experiment is located. It can be obtained through the ListFiles API.</p>
                     * @param _studioId <p>Folder node ID in the Studio directory tree, that is, the directory node where the experiment is located. It can be obtained through the ListFiles API.</p>
                     * 
                     */
                    void SetStudioId(const std::string& _studioId);

                    /**
                     * 判断参数 StudioId 是否已赋值
                     * @return StudioId 是否已赋值
                     * 
                     */
                    bool StudioIdHasBeenSet() const;

                    /**
                     * 获取<p>List of experiment tags (optional). Both keys and values are strings.</p>
                     * @return Tags <p>List of experiment tags (optional). Both keys and values are strings.</p>
                     * 
                     */
                    std::vector<ExperimentTag> GetTags() const;

                    /**
                     * 设置<p>List of experiment tags (optional). Both keys and values are strings.</p>
                     * @param _tags <p>List of experiment tags (optional). Both keys and values are strings.</p>
                     * 
                     */
                    void SetTags(const std::vector<ExperimentTag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>AutoML configuration (optional, required only when Type is CLASSIFICATION/REGRESSION/FORECASTING), including evaluation metrics, search space, maximum runtime/trials/concurrency, etc.</p>
                     * @return AutoMlConf <p>AutoML configuration (optional, required only when Type is CLASSIFICATION/REGRESSION/FORECASTING), including evaluation metrics, search space, maximum runtime/trials/concurrency, etc.</p>
                     * 
                     */
                    AutoMlConf GetAutoMlConf() const;

                    /**
                     * 设置<p>AutoML configuration (optional, required only when Type is CLASSIFICATION/REGRESSION/FORECASTING), including evaluation metrics, search space, maximum runtime/trials/concurrency, etc.</p>
                     * @param _autoMlConf <p>AutoML configuration (optional, required only when Type is CLASSIFICATION/REGRESSION/FORECASTING), including evaluation metrics, search space, maximum runtime/trials/concurrency, etc.</p>
                     * 
                     */
                    void SetAutoMlConf(const AutoMlConf& _autoMlConf);

                    /**
                     * 判断参数 AutoMlConf 是否已赋值
                     * @return AutoMlConf 是否已赋值
                     * 
                     */
                    bool AutoMlConfHasBeenSet() const;

                    /**
                     * 获取<p>Training data configuration (optional, required only for AutoML experiments), specifying the training data table (in the Catalog.Schema.Table format) and the target label column.</p>
                     * @return TrainingData <p>Training data configuration (optional, required only for AutoML experiments), specifying the training data table (in the Catalog.Schema.Table format) and the target label column.</p>
                     * 
                     */
                    TrainingData GetTrainingData() const;

                    /**
                     * 设置<p>Training data configuration (optional, required only for AutoML experiments), specifying the training data table (in the Catalog.Schema.Table format) and the target label column.</p>
                     * @param _trainingData <p>Training data configuration (optional, required only for AutoML experiments), specifying the training data table (in the Catalog.Schema.Table format) and the target label column.</p>
                     * 
                     */
                    void SetTrainingData(const TrainingData& _trainingData);

                    /**
                     * 判断参数 TrainingData 是否已赋值
                     * @return TrainingData 是否已赋值
                     * 
                     */
                    bool TrainingDataHasBeenSet() const;

                    /**
                     * 获取<p>Compute resource group ID (optional), specifying the compute resources used for experiment running. It can be obtained through the ListComputeResourceOptions API.</p>
                     * @return ResourceGroupId <p>Compute resource group ID (optional), specifying the compute resources used for experiment running. It can be obtained through the ListComputeResourceOptions API.</p>
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 设置<p>Compute resource group ID (optional), specifying the compute resources used for experiment running. It can be obtained through the ListComputeResourceOptions API.</p>
                     * @param _resourceGroupId <p>Compute resource group ID (optional), specifying the compute resources used for experiment running. It can be obtained through the ListComputeResourceOptions API.</p>
                     * 
                     */
                    void SetResourceGroupId(const std::string& _resourceGroupId);

                    /**
                     * 判断参数 ResourceGroupId 是否已赋值
                     * @return ResourceGroupId 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID (required), which can be obtained through the ListWorkspaces API.</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>Experiment name (required), unique within the same workspace</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Experiment type (required). Valid values: MACHINE_LEARNING (machine learning) / CLASSIFICATION (classification) / REGRESSION (regression) / FORECASTING (time series forecasting) / AGENT (agent). If any other value is passed, InvalidParameter.ExperimentTypeInvalid will be returned.</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>Experiment description (optional). Recommended length: no more than 1024 characters.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Folder node ID in the Studio directory tree, that is, the directory node where the experiment is located. It can be obtained through the ListFiles API.</p>
                     */
                    std::string m_studioId;
                    bool m_studioIdHasBeenSet;

                    /**
                     * <p>List of experiment tags (optional). Both keys and values are strings.</p>
                     */
                    std::vector<ExperimentTag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>AutoML configuration (optional, required only when Type is CLASSIFICATION/REGRESSION/FORECASTING), including evaluation metrics, search space, maximum runtime/trials/concurrency, etc.</p>
                     */
                    AutoMlConf m_autoMlConf;
                    bool m_autoMlConfHasBeenSet;

                    /**
                     * <p>Training data configuration (optional, required only for AutoML experiments), specifying the training data table (in the Catalog.Schema.Table format) and the target label column.</p>
                     */
                    TrainingData m_trainingData;
                    bool m_trainingDataHasBeenSet;

                    /**
                     * <p>Compute resource group ID (optional), specifying the compute resources used for experiment running. It can be obtained through the ListComputeResourceOptions API.</p>
                     */
                    std::string m_resourceGroupId;
                    bool m_resourceGroupIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATEEXPERIMENTREQUEST_H_
